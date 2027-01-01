#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIDDJJLHGKO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF605A0)
#define OIDDJJLHGKO_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF60510)

namespace offsets {
struct OIDDJJLHGKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77175u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJLOGDAIMFE = 0x10u;
    static constexpr ::std::size_t kField_IFAKHGDKAPI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF605A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF60510u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIDDJJLHGKO_TypeDefinitionIndex = 77175u;
#pragma pack(push, 1)
class OIDDJJLHGKO : public ::Il2CppObject {
public:
    ::Il2CppObject* MJLOGDAIMFE; // 0x10
    ::System::Int32 IFAKHGDKAPI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF605A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIDDJJLHGKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIDDJJLHGKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF60510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIDDJJLHGKO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIDDJJLHGKO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIDDJJLHGKO) == 0x20, "OIDDJJLHGKO size mismatch");
static_assert(offsetof(OIDDJJLHGKO, MJLOGDAIMFE) == 0x10, "OIDDJJLHGKO.MJLOGDAIMFE offset mismatch");
static_assert(offsetof(OIDDJJLHGKO, IFAKHGDKAPI) == 0x18, "OIDDJJLHGKO.IFAKHGDKAPI offset mismatch");
UNITYSDK_DIAG_POP
