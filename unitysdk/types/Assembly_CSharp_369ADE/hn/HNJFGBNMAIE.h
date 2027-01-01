#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAPIKMAGDDI.h"

#define HNJFGBNMAIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1787BB10)
#define HNJFGBNMAIE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1787BB30)
#define HNJFGBNMAIE_BEHAHFONDGP_OFFSET UNITYSDK_OFFSET(0x1787BE10)
#define HNJFGBNMAIE_HAPCMKAALCO_OFFSET UNITYSDK_OFFSET(0x1787C460)

namespace offsets {
struct HNJFGBNMAIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60411u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAFEOONDEOD = 0x40u;
    static constexpr ::std::size_t kField_CGCGDKLLBPL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1787BB10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1787BB30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BEHAHFONDGP = 0x1787BE10u;
    static constexpr int kSlot_BEHAHFONDGP = 10;
    static constexpr ::std::uintptr_t kRva_HAPCMKAALCO = 0x1787C460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNJFGBNMAIE_TypeDefinitionIndex = 60411u;
#pragma pack(push, 1)
class HNJFGBNMAIE : public ::NAPIKMAGDDI {
public:
    ::RPG::GameCore::GameEntity* MAFEOONDEOD; // 0x40
    ::RPG::GameCore::CreateBattleEventFromGridFightBackend* CGCGDKLLBPL; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateBattleEventFromGridFightBackend*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1787BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateBattleEventFromGridFightBackend* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJFGBNMAIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateBattleEventFromGridFightBackend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJFGBNMAIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1787BB30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJFGBNMAIE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJFGBNMAIE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BEHAHFONDGP = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::GameCore::StageRow*, const ::MethodInfo*);
    struct Hook_BEHAHFONDGP { static constexpr ::std::uintptr_t rva = 0x1787BE10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BEHAHFONDGP"; using Fn = Fn_BEHAHFONDGP; };
    ::RPG::GameCore::GameEntity* BEHAHFONDGP(::System::UInt32 a1, ::RPG::GameCore::StageRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJFGBNMAIE_BEHAHFONDGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::GameCore::StageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJFGBNMAIE_BEHAHFONDGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_BEHAHFONDGP(::System::UInt32 a1, ::RPG::GameCore::StageRow* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_HAPCMKAALCO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HAPCMKAALCO { static constexpr ::std::uintptr_t rva = 0x1787C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAPCMKAALCO"; using Fn = Fn_HAPCMKAALCO; };
    ::System::Void HAPCMKAALCO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJFGBNMAIE_HAPCMKAALCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJFGBNMAIE_HAPCMKAALCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNJFGBNMAIE) == 0x50, "HNJFGBNMAIE size mismatch");
static_assert(offsetof(HNJFGBNMAIE, MAFEOONDEOD) == 0x40, "HNJFGBNMAIE.MAFEOONDEOD offset mismatch");
static_assert(offsetof(HNJFGBNMAIE, CGCGDKLLBPL) == 0x48, "HNJFGBNMAIE.CGCGDKLLBPL offset mismatch");
UNITYSDK_DIAG_POP
