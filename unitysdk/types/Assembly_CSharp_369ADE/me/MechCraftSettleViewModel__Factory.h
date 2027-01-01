#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC71C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CREATEFORORDER_OFFSET UNITYSDK_OFFSET(0xEAC6E80)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CREATEFOREXAM_OFFSET UNITYSDK_OFFSET(0xEAC7080)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftSettleViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84416u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC71C0u;
    static constexpr ::std::uintptr_t kRva_CreateForOrder = 0xEAC6E80u;
    static constexpr ::std::uintptr_t kRva_CreateForExam = 0xEAC7080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleViewModel__Factory_TypeDefinitionIndex = 84416u;
#pragma pack(push, 1)
class MechCraftSettleViewModel__Factory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateForOrder = ::RPG::Client::MechCraft::ViewModel::MechCraftOrderSettleViewModel* (*)(void*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, ::MCHECHNKADP*, ::KAINFBAJFMB*, ::FNBGDIAOCAL*, ::MJCLAKNBIAH*, ::KLFLPIFLDAB*, ::HCMGIHLBFOF*, ::FBECENEMLNO*, ::JAPKPEJKIDB*, ::DLLNHNMMJOM*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateForOrder { static constexpr ::std::uintptr_t rva = 0xEAC6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForOrder"; using Fn = Fn_CreateForOrder; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderSettleViewModel* CreateForOrder(::KCJNGDLDKFG* a1, ::OBJANKHLNGO* a2, ::MCHECHNKADP* a3, ::KAINFBAJFMB* a4, ::FNBGDIAOCAL* a5, ::MJCLAKNBIAH* a6, ::KLFLPIFLDAB* a7, ::HCMGIHLBFOF* a8, ::FBECENEMLNO* a9, ::JAPKPEJKIDB* a10, ::DLLNHNMMJOM* a11, ::System::UInt32 a12, ::System::UInt32 a13, ::System::Boolean a14, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CREATEFORORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftOrderSettleViewModel* (*)(void*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, ::MCHECHNKADP*, ::KAINFBAJFMB*, ::FNBGDIAOCAL*, ::MJCLAKNBIAH*, ::KLFLPIFLDAB*, ::HCMGIHLBFOF*, ::FBECENEMLNO*, ::JAPKPEJKIDB*, ::DLLNHNMMJOM*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CREATEFORORDER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, sdk_method_info);
    }
    using Fn_CreateForExam = ::RPG::Client::MechCraft::ViewModel::MechCraftExamSettleViewModel* (*)(void*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, ::MCHECHNKADP*, ::KAINFBAJFMB*, ::MJCLAKNBIAH*, ::KLFLPIFLDAB*, ::FBECENEMLNO*, ::GGHEGHCAIEH*, const ::MethodInfo*);
    struct Hook_CreateForExam { static constexpr ::std::uintptr_t rva = 0xEAC7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForExam"; using Fn = Fn_CreateForExam; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftExamSettleViewModel* CreateForExam(::KCJNGDLDKFG* a1, ::OBJANKHLNGO* a2, ::MCHECHNKADP* a3, ::KAINFBAJFMB* a4, ::MJCLAKNBIAH* a5, ::KLFLPIFLDAB* a6, ::FBECENEMLNO* a7, ::GGHEGHCAIEH* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CREATEFOREXAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftExamSettleViewModel* (*)(void*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, ::MCHECHNKADP*, ::KAINFBAJFMB*, ::MJCLAKNBIAH*, ::KLFLPIFLDAB*, ::FBECENEMLNO*, ::GGHEGHCAIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_FACTORY_CREATEFOREXAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleViewModel__Factory) == 0x10, "MechCraftSettleViewModel__Factory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
