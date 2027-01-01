#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGHOLCEHMBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E710250)
#define MGHOLCEHMBJ_KDNJPGOCAED_OFFSET UNITYSDK_OFFSET(0x1E6D49B0)

namespace offsets {
struct MGHOLCEHMBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37961u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E710250u;
    static constexpr ::std::uintptr_t kRva_KDNJPGOCAED = 0x1E6D49B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHOLCEHMBJ_TypeDefinitionIndex = 37961u;
#pragma pack(push, 1)
class MGHOLCEHMBJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E710250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHOLCEHMBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHOLCEHMBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDNJPGOCAED = ::IFNMPBPNBIF* (*)(::RPG::GameCore::DiceCombatDiceSelectorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_KDNJPGOCAED { static constexpr ::std::uintptr_t rva = 0x1E6D49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDNJPGOCAED"; using Fn = Fn_KDNJPGOCAED; };
    static ::IFNMPBPNBIF* KDNJPGOCAED(::RPG::GameCore::DiceCombatDiceSelectorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHOLCEHMBJ_KDNJPGOCAED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFNMPBPNBIF* (*)(::RPG::GameCore::DiceCombatDiceSelectorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHOLCEHMBJ_KDNJPGOCAED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHOLCEHMBJ) == 0x10, "MGHOLCEHMBJ size mismatch");
UNITYSDK_DIAG_POP
