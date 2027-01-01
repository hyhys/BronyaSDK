#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDCOFDFFPBD.h"

#define JDFJOEPCAHA_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE8D70)
#define JDFJOEPCAHA_OAGDIHGBBOI_OFFSET UNITYSDK_OFFSET(0xBFE8960)
#define JDFJOEPCAHA_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0xBFE89C0)

namespace offsets {
struct JDFJOEPCAHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81769u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBJJLAGHKFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE8D70u;
    static constexpr ::std::uintptr_t kRva_OAGDIHGBBOI = 0xBFE8960u;
    static constexpr int kSlot_OAGDIHGBBOI = 10;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0xBFE89C0u;
    static constexpr int kSlot_GICABFLDIPA = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDFJOEPCAHA_TypeDefinitionIndex = 81769u;
#pragma pack(push, 1)
class JDFJOEPCAHA : public ::LDCOFDFFPBD {
public:
    ::LEHAHJKOHKP* DBJJLAGHKFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFJOEPCAHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFJOEPCAHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAGDIHGBBOI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_OAGDIHGBBOI { static constexpr ::std::uintptr_t rva = 0xBFE8960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OAGDIHGBBOI"; using Fn = Fn_OAGDIHGBBOI; };
    ::System::Void OAGDIHGBBOI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFJOEPCAHA_OAGDIHGBBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFJOEPCAHA_OAGDIHGBBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OAGDIHGBBOI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0xBFE89C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFJOEPCAHA_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, ::DFDIEEHGJED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFJOEPCAHA_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, ::DFDIEEHGJED** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDFJOEPCAHA) == 0x18, "JDFJOEPCAHA size mismatch");
static_assert(offsetof(JDFJOEPCAHA, DBJJLAGHKFE) == 0x10, "JDFJOEPCAHA.DBJJLAGHKFE offset mismatch");
UNITYSDK_DIAG_POP
