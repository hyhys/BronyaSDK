#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJEMBJDCAPG_CTOR_OFFSET UNITYSDK_OFFSET(0x174F9B50)
#define GJEMBJDCAPG_EQUALS_OFFSET UNITYSDK_OFFSET(0x174F9A90)

namespace offsets {
struct GJEMBJDCAPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56568u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEDALLJOGCO = 0x10u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F9B50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x174F9A90u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJEMBJDCAPG_TypeDefinitionIndex = 56568u;
#pragma pack(push, 1)
class GJEMBJDCAPG : public ::Il2CppObject {
public:
    ::JEFCCHAPOLA* HEDALLJOGCO; // 0x10
    ::System::UInt32 ACCJKGEKHKP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJEMBJDCAPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJEMBJDCAPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::GJEMBJDCAPG*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x174F9A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::GJEMBJDCAPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJEMBJDCAPG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GJEMBJDCAPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJEMBJDCAPG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::GJEMBJDCAPG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJEMBJDCAPG) == 0x20, "GJEMBJDCAPG size mismatch");
static_assert(offsetof(GJEMBJDCAPG, HEDALLJOGCO) == 0x10, "GJEMBJDCAPG.HEDALLJOGCO offset mismatch");
static_assert(offsetof(GJEMBJDCAPG, ACCJKGEKHKP) == 0x18, "GJEMBJDCAPG.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
