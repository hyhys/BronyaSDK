#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"

#define MFBGPHGLFCD_CTOR_OFFSET UNITYSDK_OFFSET(0xC91F660)
#define MFBGPHGLFCD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC91F690)
#define MFBGPHGLFCD_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xC91F6A0)
#define MFBGPHGLFCD_GET_PICKEDIDS_OFFSET UNITYSDK_OFFSET(0xC91F6B0)
#define MFBGPHGLFCD_GET_RETURNEDORDERIDS_OFFSET UNITYSDK_OFFSET(0xC91F6C0)
#define MFBGPHGLFCD_GET_ALLPICKEDORDERS_OFFSET UNITYSDK_OFFSET(0xC91F6D0)
#define MFBGPHGLFCD_GET_MAXTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xC91F6E0)
#define MFBGPHGLFCD_GET_IGNORERETURNEDORDERIDS_OFFSET UNITYSDK_OFFSET(0xC91F6F0)
#define MFBGPHGLFCD_LHMCNGLPNGM_OFFSET UNITYSDK_OFFSET(0xC91F700)
#define MFBGPHGLFCD_COABEEHENAE_OFFSET UNITYSDK_OFFSET(0xC91F760)
#define MFBGPHGLFCD_NKEHBDEBFGD_OFFSET UNITYSDK_OFFSET(0xC91F880)
#define MFBGPHGLFCD_JELJDPMMKKH_OFFSET UNITYSDK_OFFSET(0xC91F920)
#define MFBGPHGLFCD_JELJDPMMKKH_OFFSET_2 UNITYSDK_OFFSET(0xC91F980)
#define MFBGPHGLFCD_NPDAEEHGMCA_OFFSET UNITYSDK_OFFSET(0xC91FBB0)
#define MFBGPHGLFCD_HMHGBBHJJIJ_OFFSET UNITYSDK_OFFSET(0xC91FCB0)
#define MFBGPHGLFCD_LPJBOJIGCHJ_OFFSET UNITYSDK_OFFSET(0xC91FE40)
#define MFBGPHGLFCD_DNLKHAFDECB_OFFSET UNITYSDK_OFFSET(0xC91FF60)
#define MFBGPHGLFCD_NLCGMCMNAHG_OFFSET UNITYSDK_OFFSET(0xC920010)
#define MFBGPHGLFCD_POBFOKMBDBO_OFFSET UNITYSDK_OFFSET(0xC9205D0)
#define MFBGPHGLFCD_POFLKANFHBO_OFFSET UNITYSDK_OFFSET(0xC920C60)

namespace offsets {
struct MFBGPHGLFCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78433u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllPickedOrders_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Filter_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PickedIds_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ReturnedOrderIds_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxTotalCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IgnoreReturnedOrderIds_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC91F660u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC91F690u;
    static constexpr ::std::uintptr_t kRva_get_Filter = 0xC91F6A0u;
    static constexpr ::std::uintptr_t kRva_get_PickedIds = 0xC91F6B0u;
    static constexpr ::std::uintptr_t kRva_get_ReturnedOrderIds = 0xC91F6C0u;
    static constexpr ::std::uintptr_t kRva_get_AllPickedOrders = 0xC91F6D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxTotalCount = 0xC91F6E0u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreReturnedOrderIds = 0xC91F6F0u;
    static constexpr ::std::uintptr_t kRva_LHMCNGLPNGM = 0xC91F700u;
    static constexpr ::std::uintptr_t kRva_COABEEHENAE = 0xC91F760u;
    static constexpr ::std::uintptr_t kRva_NKEHBDEBFGD = 0xC91F880u;
    static constexpr ::std::uintptr_t kRva_JELJDPMMKKH = 0xC91F920u;
    static constexpr ::std::uintptr_t kRva_JELJDPMMKKH_2 = 0xC91F980u;
    static constexpr ::std::uintptr_t kRva_NPDAEEHGMCA = 0xC91FBB0u;
    static constexpr ::std::uintptr_t kRva_HMHGBBHJJIJ = 0xC91FCB0u;
    static constexpr ::std::uintptr_t kRva_LPJBOJIGCHJ = 0xC91FE40u;
    static constexpr ::std::uintptr_t kRva_DNLKHAFDECB = 0xC91FF60u;
    static constexpr ::std::uintptr_t kRva_NLCGMCMNAHG = 0xC920010u;
    static constexpr ::std::uintptr_t kRva_POBFOKMBDBO = 0xC9205D0u;
    static constexpr ::std::uintptr_t kRva_POFLKANFHBO = 0xC920C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFBGPHGLFCD_TypeDefinitionIndex = 78433u;
#pragma pack(push, 1)
class MFBGPHGLFCD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass28_0 = ::MFBGPHGLFCD__u_u_c_u_DisplayClass28_0;
    ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* m_AllPickedOrders_k_u_BackingField; // 0x10
    ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* m_Filter_k_u_BackingField; // 0x18
    ::Il2CppObject* m_PickedIds_k_u_BackingField; // 0x20
    ::Il2CppObject* m_ReturnedOrderIds_k_u_BackingField; // 0x28
    ::System::Int32 m_MaxTotalCount_k_u_BackingField; // 0x30
    ::System::Boolean m_IgnoreReturnedOrderIds_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC91F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC91F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Filter = ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Filter { static constexpr ::std::uintptr_t rva = 0xC91F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Filter"; using Fn = Fn_get_Filter; };
    ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* get_Filter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_GET_FILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_GET_FILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PickedIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PickedIds { static constexpr ::std::uintptr_t rva = 0xC91F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PickedIds"; using Fn = Fn_get_PickedIds; };
    ::Il2CppObject* get_PickedIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_GET_PICKEDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_GET_PICKEDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReturnedOrderIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnedOrderIds { static constexpr ::std::uintptr_t rva = 0xC91F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReturnedOrderIds"; using Fn = Fn_get_ReturnedOrderIds; };
    ::Il2CppObject* get_ReturnedOrderIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_GET_RETURNEDORDERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_GET_RETURNEDORDERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllPickedOrders = ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllPickedOrders { static constexpr ::std::uintptr_t rva = 0xC91F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllPickedOrders"; using Fn = Fn_get_AllPickedOrders; };
    ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* get_AllPickedOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_GET_ALLPICKEDORDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_GET_ALLPICKEDORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTotalCount { static constexpr ::std::uintptr_t rva = 0xC91F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTotalCount"; using Fn = Fn_get_MaxTotalCount; };
    ::System::Int32 get_MaxTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_GET_MAXTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_GET_MAXTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoreReturnedOrderIds = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreReturnedOrderIds { static constexpr ::std::uintptr_t rva = 0xC91F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreReturnedOrderIds"; using Fn = Fn_get_IgnoreReturnedOrderIds; };
    ::System::Boolean get_IgnoreReturnedOrderIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_GET_IGNORERETURNEDORDERIDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_GET_IGNORERETURNEDORDERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHMCNGLPNGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LHMCNGLPNGM { static constexpr ::std::uintptr_t rva = 0xC91F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMCNGLPNGM"; using Fn = Fn_LHMCNGLPNGM; };
    ::System::Boolean LHMCNGLPNGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_LHMCNGLPNGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_LHMCNGLPNGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COABEEHENAE = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_COABEEHENAE { static constexpr ::std::uintptr_t rva = 0xC91F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COABEEHENAE"; using Fn = Fn_COABEEHENAE; };
    ::System::Void COABEEHENAE(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_COABEEHENAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_COABEEHENAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKEHBDEBFGD = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_NKEHBDEBFGD { static constexpr ::std::uintptr_t rva = 0xC91F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEHBDEBFGD"; using Fn = Fn_NKEHBDEBFGD; };
    ::System::Boolean NKEHBDEBFGD(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_NKEHBDEBFGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_NKEHBDEBFGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JELJDPMMKKH = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_JELJDPMMKKH { static constexpr ::std::uintptr_t rva = 0xC91F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JELJDPMMKKH"; using Fn = Fn_JELJDPMMKKH; };
    ::System::Boolean JELJDPMMKKH(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_JELJDPMMKKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_JELJDPMMKKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JELJDPMMKKH_2 = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter*, const ::MethodInfo*);
    struct Hook_JELJDPMMKKH_2 { static constexpr ::std::uintptr_t rva = 0xC91F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JELJDPMMKKH"; using Fn = Fn_JELJDPMMKKH_2; };
    ::System::Boolean JELJDPMMKKH_2(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_JELJDPMMKKH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, ::RPG::Client::BlindBox::Trade::BlindBoxOrderFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_JELJDPMMKKH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPDAEEHGMCA = ::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_NPDAEEHGMCA { static constexpr ::std::uintptr_t rva = 0xC91FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDAEEHGMCA"; using Fn = Fn_NPDAEEHGMCA; };
    ::System::Boolean NPDAEEHGMCA(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_NPDAEEHGMCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_NPDAEEHGMCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMHGBBHJJIJ = ::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_HMHGBBHJJIJ { static constexpr ::std::uintptr_t rva = 0xC91FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHGBBHJJIJ"; using Fn = Fn_HMHGBBHJJIJ; };
    ::RPG::Client::Pet::BlindBox::BlindBoxPetType HMHGBBHJJIJ(::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_HMHGBBHJJIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetType (*)(void*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_HMHGBBHJJIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPJBOJIGCHJ = ::System::Int32 (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_LPJBOJIGCHJ { static constexpr ::std::uintptr_t rva = 0xC91FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJBOJIGCHJ"; using Fn = Fn_LPJBOJIGCHJ; };
    ::System::Int32 LPJBOJIGCHJ(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_LPJBOJIGCHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_LPJBOJIGCHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNLKHAFDECB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DNLKHAFDECB { static constexpr ::std::uintptr_t rva = 0xC91FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLKHAFDECB"; using Fn = Fn_DNLKHAFDECB; };
    ::System::Int32 DNLKHAFDECB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_DNLKHAFDECB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_DNLKHAFDECB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLCGMCMNAHG = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NLCGMCMNAHG { static constexpr ::std::uintptr_t rva = 0xC920010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCGMCMNAHG"; using Fn = Fn_NLCGMCMNAHG; };
    ::System::Void NLCGMCMNAHG(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_NLCGMCMNAHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_NLCGMCMNAHG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_POBFOKMBDBO = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::Il2CppObject*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::System::Int32, const ::MethodInfo*);
    struct Hook_POBFOKMBDBO { static constexpr ::std::uintptr_t rva = 0xC9205D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBFOKMBDBO"; using Fn = Fn_POBFOKMBDBO; };
    ::System::Void POBFOKMBDBO(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* a1, ::Il2CppObject* a2, ::RPG::Client::Pet::BlindBox::BlindBoxPetType a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_POBFOKMBDBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::Il2CppObject*, ::RPG::Client::Pet::BlindBox::BlindBoxPetType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_POBFOKMBDBO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_POFLKANFHBO = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_POFLKANFHBO { static constexpr ::std::uintptr_t rva = 0xC920C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POFLKANFHBO"; using Fn = Fn_POFLKANFHBO; };
    ::System::Void POFLKANFHBO(::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFBGPHGLFCD_POFLKANFHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFBGPHGLFCD_POFLKANFHBO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFBGPHGLFCD) == 0x38, "MFBGPHGLFCD size mismatch");
static_assert(offsetof(MFBGPHGLFCD, m_AllPickedOrders_k_u_BackingField) == 0x10, "MFBGPHGLFCD.m_AllPickedOrders_k_u_BackingField offset mismatch");
static_assert(offsetof(MFBGPHGLFCD, m_Filter_k_u_BackingField) == 0x18, "MFBGPHGLFCD.m_Filter_k_u_BackingField offset mismatch");
static_assert(offsetof(MFBGPHGLFCD, m_PickedIds_k_u_BackingField) == 0x20, "MFBGPHGLFCD.m_PickedIds_k_u_BackingField offset mismatch");
static_assert(offsetof(MFBGPHGLFCD, m_ReturnedOrderIds_k_u_BackingField) == 0x28, "MFBGPHGLFCD.m_ReturnedOrderIds_k_u_BackingField offset mismatch");
static_assert(offsetof(MFBGPHGLFCD, m_MaxTotalCount_k_u_BackingField) == 0x30, "MFBGPHGLFCD.m_MaxTotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MFBGPHGLFCD, m_IgnoreReturnedOrderIds_k_u_BackingField) == 0x34, "MFBGPHGLFCD.m_IgnoreReturnedOrderIds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
