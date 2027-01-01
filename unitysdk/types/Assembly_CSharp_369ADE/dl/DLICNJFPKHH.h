#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLICNJFPKHH_CTOR_OFFSET UNITYSDK_OFFSET(0x11676DD0)
#define DLICNJFPKHH_CHEKNMAEDNK_OFFSET UNITYSDK_OFFSET(0x11676EA0)
#define DLICNJFPKHH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116770F0)

namespace offsets {
struct DLICNJFPKHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51994u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_NFJJGFDBHNA = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11676DD0u;
    static constexpr ::std::uintptr_t kRva_CHEKNMAEDNK = 0x11676EA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x116770F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLICNJFPKHH_TypeDefinitionIndex = 51994u;
#pragma pack(push, 1)
class DLICNJFPKHH : public ::Il2CppObject {
public:
    ::Il2CppObject* MBOEDFCNCJF; // 0x10
    ::RPG::Client::MonoClickOutsideDetect* NFJJGFDBHNA; // 0x18
    ::CEEGMMCFCBG* MKKLHFCCCNF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoClickOutsideDetect*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11676DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoClickOutsideDetect* a1, ::CEEGMMCFCBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLICNJFPKHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoClickOutsideDetect*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLICNJFPKHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHEKNMAEDNK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHEKNMAEDNK { static constexpr ::std::uintptr_t rva = 0x11676EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHEKNMAEDNK"; using Fn = Fn_CHEKNMAEDNK; };
    ::System::Void CHEKNMAEDNK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLICNJFPKHH_CHEKNMAEDNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLICNJFPKHH_CHEKNMAEDNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x116770F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLICNJFPKHH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLICNJFPKHH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLICNJFPKHH) == 0x28, "DLICNJFPKHH size mismatch");
static_assert(offsetof(DLICNJFPKHH, MBOEDFCNCJF) == 0x10, "DLICNJFPKHH.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(DLICNJFPKHH, NFJJGFDBHNA) == 0x18, "DLICNJFPKHH.NFJJGFDBHNA offset mismatch");
static_assert(offsetof(DLICNJFPKHH, MKKLHFCCCNF) == 0x20, "DLICNJFPKHH.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
