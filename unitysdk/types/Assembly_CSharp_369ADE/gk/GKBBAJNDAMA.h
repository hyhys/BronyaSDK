#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKBBAJNDAMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1751F270)
#define GKBBAJNDAMA_CLEAR_OFFSET UNITYSDK_OFFSET(0x1751F210)

namespace offsets {
struct GKBBAJNDAMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61003u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDOLHICFKLL = 0x10u;
    static constexpr ::std::size_t kField_CJGGFJBHOOM = 0x18u;
    static constexpr ::std::size_t kField_AJCHFLNPMCJ = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1751F270u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1751F210u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKBBAJNDAMA_TypeDefinitionIndex = 61003u;
#pragma pack(push, 1)
class GKBBAJNDAMA : public ::Il2CppObject {
public:
    ::System::String* KDOLHICFKLL; // 0x10
    ::System::Boolean CJGGFJBHOOM; // 0x18
    ::System::Boolean AJCHFLNPMCJ; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1751F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKBBAJNDAMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKBBAJNDAMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1751F210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKBBAJNDAMA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKBBAJNDAMA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKBBAJNDAMA) == 0x20, "GKBBAJNDAMA size mismatch");
static_assert(offsetof(GKBBAJNDAMA, KDOLHICFKLL) == 0x10, "GKBBAJNDAMA.KDOLHICFKLL offset mismatch");
static_assert(offsetof(GKBBAJNDAMA, CJGGFJBHOOM) == 0x18, "GKBBAJNDAMA.CJGGFJBHOOM offset mismatch");
static_assert(offsetof(GKBBAJNDAMA, AJCHFLNPMCJ) == 0x19, "GKBBAJNDAMA.AJCHFLNPMCJ offset mismatch");
UNITYSDK_DIAG_POP
