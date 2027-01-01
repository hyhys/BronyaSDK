#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FAPHHBABPCF_CTOR_OFFSET UNITYSDK_OFFSET(0x17079720)
#define FAPHHBABPCF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17079660)

namespace offsets {
struct FAPHHBABPCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78964u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17079720u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17079660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAPHHBABPCF_TypeDefinitionIndex = 78964u;
#pragma pack(push, 1)
class FAPHHBABPCF : public ::Il2CppObject {
public:
    ::RPG::Client::TextID NMAHGFAPENI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17079720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPHHBABPCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPHHBABPCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FAPHHBABPCF* (*)(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17079660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FAPHHBABPCF* BPLPBPMEODA(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPHHBABPCF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAPHHBABPCF* (*)(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPHHBABPCF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAPHHBABPCF) == 0x20, "FAPHHBABPCF size mismatch");
static_assert(offsetof(FAPHHBABPCF, NMAHGFAPENI) == 0x10, "FAPHHBABPCF.NMAHGFAPENI offset mismatch");
UNITYSDK_DIAG_POP
