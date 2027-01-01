#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEED26F0)
#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_GETPETDIYDATALIST_OFFSET UNITYSDK_OFFSET(0xEED8EA0)
#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_COMPAREPET_OFFSET UNITYSDK_OFFSET(0xEED9030)
#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_GETPETKINDORDER_OFFSET UNITYSDK_OFFSET(0xEED94F0)
#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_INITPETDIYDATALIST_OFFSET UNITYSDK_OFFSET(0xEED88B0)
#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_CLEARLOSTPETFROMDIYDATALIST_OFFSET UNITYSDK_OFFSET(0xEED2E30)
#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_SORTPETDIYDATALIST_OFFSET UNITYSDK_OFFSET(0xEED8EF0)
#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_ISPETONTRADED_OFFSET UNITYSDK_OFFSET(0xEED5C80)
#define RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_SORTPETDIYDATALIST_G_SORTFUNC_6_0_OFFSET UNITYSDK_OFFSET(0xEED9560)

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetDiyEditControllerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77877u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetDiyDataList = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED26F0u;
    static constexpr ::std::uintptr_t kRva_GetPetDiyDataList = 0xEED8EA0u;
    static constexpr ::std::uintptr_t kRva_ComparePet = 0xEED9030u;
    static constexpr ::std::uintptr_t kRva_m_GetPetKindOrder = 0xEED94F0u;
    static constexpr ::std::uintptr_t kRva_m_InitPetDiyDataList = 0xEED88B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearLostPetFromDiyDataList = 0xEED2E30u;
    static constexpr ::std::uintptr_t kRva_m_SortPetDiyDataList = 0xEED8EF0u;
    static constexpr ::std::uintptr_t kRva_m_IsPetOnTraded = 0xEED5C80u;
    static constexpr ::std::uintptr_t kRva_u_u_SortPetDiyDataList_g_u_SortFunc_6_0 = 0xEED9560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetDiyEditControllerBase_TypeDefinitionIndex = 77877u;
#pragma pack(push, 1)
class PetDiyEditControllerBase : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::PetDiy::PetDiyEditControllerBase__u_u_O;
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* m_PetDiyDataList; // 0x10
    ::ENDEBAMMJHJ* m_Owner; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ENDEBAMMJHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ENDEBAMMJHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENDEBAMMJHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetDiyDataList = ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetDiyDataList { static constexpr ::std::uintptr_t rva = 0xEED8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetDiyDataList"; using Fn = Fn_GetPetDiyDataList; };
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* GetPetDiyDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_GETPETDIYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_GETPETDIYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ComparePet = ::System::Int32 (*)(::RPG::Client::Pet::IPet*, ::RPG::Client::Pet::IPet*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ComparePet { static constexpr ::std::uintptr_t rva = 0xEED9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComparePet"; using Fn = Fn_ComparePet; };
    static ::System::Int32 ComparePet(::RPG::Client::Pet::IPet* a1, ::RPG::Client::Pet::IPet* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_COMPAREPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::Pet::IPet*, ::RPG::Client::Pet::IPet*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_COMPAREPET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetPetKindOrder = ::System::Int32 (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_m_GetPetKindOrder { static constexpr ::std::uintptr_t rva = 0xEED94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPetKindOrder"; using Fn = Fn_m_GetPetKindOrder; };
    static ::System::Int32 m_GetPetKindOrder(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_GETPETKINDORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_GETPETKINDORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitPetDiyDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPetDiyDataList { static constexpr ::std::uintptr_t rva = 0xEED88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPetDiyDataList"; using Fn = Fn_m_InitPetDiyDataList; };
    ::System::Void m_InitPetDiyDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_INITPETDIYDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_INITPETDIYDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearLostPetFromDiyDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearLostPetFromDiyDataList { static constexpr ::std::uintptr_t rva = 0xEED2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearLostPetFromDiyDataList"; using Fn = Fn_m_ClearLostPetFromDiyDataList; };
    ::System::Void m_ClearLostPetFromDiyDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_CLEARLOSTPETFROMDIYDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_CLEARLOSTPETFROMDIYDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortPetDiyDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortPetDiyDataList { static constexpr ::std::uintptr_t rva = 0xEED8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortPetDiyDataList"; using Fn = Fn_m_SortPetDiyDataList; };
    ::System::Void m_SortPetDiyDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_SORTPETDIYDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_SORTPETDIYDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPetOnTraded = ::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_m_IsPetOnTraded { static constexpr ::std::uintptr_t rva = 0xEED5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPetOnTraded"; using Fn = Fn_m_IsPetOnTraded; };
    ::System::Boolean m_IsPetOnTraded(::RPG::Client::PetDiy::PetDiyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_ISPETONTRADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_ISPETONTRADED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SortPetDiyDataList_g_u_SortFunc_6_0 = ::System::Int32 (*)(::RPG::Client::PetDiy::PetDiyData*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*);
    struct Hook_u_u_SortPetDiyDataList_g_u_SortFunc_6_0 { static constexpr ::std::uintptr_t rva = 0xEED9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortPetDiyDataList>g__SortFunc|6_0"; using Fn = Fn_u_u_SortPetDiyDataList_g_u_SortFunc_6_0; };
    static ::System::Int32 u_u_SortPetDiyDataList_g_u_SortFunc_6_0(::RPG::Client::PetDiy::PetDiyData* a1, ::RPG::Client::PetDiy::PetDiyData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_SORTPETDIYDATALIST_G_SORTFUNC_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::PetDiy::PetDiyData*, ::RPG::Client::PetDiy::PetDiyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYEDITCONTROLLERBASE_SORTPETDIYDATALIST_G_SORTFUNC_6_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetDiyEditControllerBase) == 0x20, "PetDiyEditControllerBase size mismatch");
static_assert(offsetof(PetDiyEditControllerBase, m_PetDiyDataList) == 0x10, "PetDiyEditControllerBase.m_PetDiyDataList offset mismatch");
static_assert(offsetof(PetDiyEditControllerBase, m_Owner) == 0x18, "PetDiyEditControllerBase.m_Owner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
