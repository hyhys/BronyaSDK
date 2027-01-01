#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define HAMCAOCNLGB_CTOR_OFFSET UNITYSDK_OFFSET(0x17636FC0)
#define HAMCAOCNLGB_GET_CHIPMOLDBANK_OFFSET UNITYSDK_OFFSET(0x17636AC0)
#define HAMCAOCNLGB_SET_CHIPMOLDBANK_OFFSET UNITYSDK_OFFSET(0x17636AD0)
#define HAMCAOCNLGB_GET_BOARD_OFFSET UNITYSDK_OFFSET(0x17636AE0)
#define HAMCAOCNLGB_SET_BOARD_OFFSET UNITYSDK_OFFSET(0x17636AF0)
#define HAMCAOCNLGB_GET_CHIPPIECES_OFFSET UNITYSDK_OFFSET(0x17636B00)
#define HAMCAOCNLGB_SET_CHIPPIECES_OFFSET UNITYSDK_OFFSET(0x17636B10)
#define HAMCAOCNLGB_GET_EDIT_OFFSET UNITYSDK_OFFSET(0x17636B20)
#define HAMCAOCNLGB_SET_EDIT_OFFSET UNITYSDK_OFFSET(0x17636B30)
#define HAMCAOCNLGB_GET_SUBMIT_OFFSET UNITYSDK_OFFSET(0x17636B40)
#define HAMCAOCNLGB_SET_SUBMIT_OFFSET UNITYSDK_OFFSET(0x17636B50)
#define HAMCAOCNLGB_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x17636B60)
#define HAMCAOCNLGB_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x17636B70)
#define HAMCAOCNLGB_GET_PARTNERS_OFFSET UNITYSDK_OFFSET(0x17636B80)
#define HAMCAOCNLGB_SET_PARTNERS_OFFSET UNITYSDK_OFFSET(0x17636B90)
#define HAMCAOCNLGB_GET_ASSISTANT_OFFSET UNITYSDK_OFFSET(0x17636BA0)
#define HAMCAOCNLGB_SET_ASSISTANT_OFFSET UNITYSDK_OFFSET(0x17636BB0)
#define HAMCAOCNLGB_AHCJFIAALPL_OFFSET UNITYSDK_OFFSET(0x17636BC0)
#define HAMCAOCNLGB_OGNJAICKAOB_OFFSET UNITYSDK_OFFSET(0x17636C80)
#define HAMCAOCNLGB_ADD_HANDLECONFIRMEXIT_OFFSET UNITYSDK_OFFSET(0x17636D40)
#define HAMCAOCNLGB_REMOVE_HANDLECONFIRMEXIT_OFFSET UNITYSDK_OFFSET(0x17636DC0)
#define HAMCAOCNLGB_ADD_HANDLEEXIT_OFFSET UNITYSDK_OFFSET(0x17636E40)
#define HAMCAOCNLGB_REMOVE_HANDLEEXIT_OFFSET UNITYSDK_OFFSET(0x17636EA0)
#define HAMCAOCNLGB_CKANLPKIOIK_OFFSET UNITYSDK_OFFSET(0x17636F00)
#define HAMCAOCNLGB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17637060)
#define HAMCAOCNLGB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176389C0)
#define HAMCAOCNLGB_EBBIJAGAGOD_OFFSET UNITYSDK_OFFSET(0x17638BA0)
#define HAMCAOCNLGB_FGJINKHLGBH_OFFSET UNITYSDK_OFFSET(0x17638F30)
#define HAMCAOCNLGB_GET_HANDLEENTEREDCOMMAND_B_42_0_OFFSET UNITYSDK_OFFSET(0x17639060)
#define HAMCAOCNLGB_GET_HANDLEENTEREDCOMMAND_B_42_1_OFFSET UNITYSDK_OFFSET(0x17639170)
#define HAMCAOCNLGB_GET_EXITCOMMAND_B_45_0_OFFSET UNITYSDK_OFFSET(0x17639260)
#define HAMCAOCNLGB_GET_EXITCOMMAND_B_45_1_OFFSET UNITYSDK_OFFSET(0x17639380)
#define HAMCAOCNLGB_GET_BEGINSETTLEPERFORMANCECOMMAND_B_54_0_OFFSET UNITYSDK_OFFSET(0x17639440)
#define HAMCAOCNLGB_INIT_B_58_0_OFFSET UNITYSDK_OFFSET(0x17639480)
#define HAMCAOCNLGB_INIT_B_58_1_OFFSET UNITYSDK_OFFSET(0x176394F0)
#define HAMCAOCNLGB_INIT_B_58_2_OFFSET UNITYSDK_OFFSET(0x17639570)
#define HAMCAOCNLGB_INIT_B_58_3_OFFSET UNITYSDK_OFFSET(0x176395F0)
#define HAMCAOCNLGB_INIT_B_58_4_OFFSET UNITYSDK_OFFSET(0x17639690)
#define HAMCAOCNLGB_INIT_B_58_5_OFFSET UNITYSDK_OFFSET(0x17639730)
#define HAMCAOCNLGB_INIT_B_58_7_OFFSET UNITYSDK_OFFSET(0x176397D0)
#define HAMCAOCNLGB_INIT_B_58_8_OFFSET UNITYSDK_OFFSET(0x17639800)
#define HAMCAOCNLGB_INIT_B_58_9_OFFSET UNITYSDK_OFFSET(0x17639870)
#define HAMCAOCNLGB_INIT_B_58_10_OFFSET UNITYSDK_OFFSET(0x176398E0)
#define HAMCAOCNLGB_INIT_B_58_12_OFFSET UNITYSDK_OFFSET(0x17639930)
#define HAMCAOCNLGB_INIT_B_58_13_OFFSET UNITYSDK_OFFSET(0x176399D0)

namespace offsets {
struct HAMCAOCNLGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84226u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPJNCLPHNCM = 0x10u;
    static constexpr ::std::size_t kField_m_ChipPieces_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::size_t kField_MABLIBLCMOC = 0x28u;
    static constexpr ::std::size_t kField_m_Board_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Partners_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Submit_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_HandleExit = 0x50u;
    static constexpr ::std::size_t kField_LCGBLFOHNFA = 0x58u;
    static constexpr ::std::size_t kField_PPEDGGOGDCP = 0x60u;
    static constexpr ::std::size_t kField_m_Edit_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_HandleConfirmExit = 0x70u;
    static constexpr ::std::size_t kField_m_Assistant_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x80u;
    static constexpr ::std::size_t kField_IFFHKDPBEFL = 0x88u;
    static constexpr ::std::size_t kField_NJPPIINKNLO = 0x90u;
    static constexpr ::std::size_t kField_m_ChipMoldBank_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0xA0u;
    static constexpr ::std::size_t kField_MLGCJCPCLJP = 0xA8u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17636FC0u;
    static constexpr ::std::uintptr_t kRva_get_ChipMoldBank = 0x17636AC0u;
    static constexpr ::std::uintptr_t kRva_set_ChipMoldBank = 0x17636AD0u;
    static constexpr ::std::uintptr_t kRva_get_Board = 0x17636AE0u;
    static constexpr ::std::uintptr_t kRva_set_Board = 0x17636AF0u;
    static constexpr ::std::uintptr_t kRva_get_ChipPieces = 0x17636B00u;
    static constexpr ::std::uintptr_t kRva_set_ChipPieces = 0x17636B10u;
    static constexpr ::std::uintptr_t kRva_get_Edit = 0x17636B20u;
    static constexpr ::std::uintptr_t kRva_set_Edit = 0x17636B30u;
    static constexpr ::std::uintptr_t kRva_get_Submit = 0x17636B40u;
    static constexpr ::std::uintptr_t kRva_set_Submit = 0x17636B50u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0x17636B60u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0x17636B70u;
    static constexpr ::std::uintptr_t kRva_get_Partners = 0x17636B80u;
    static constexpr ::std::uintptr_t kRva_set_Partners = 0x17636B90u;
    static constexpr ::std::uintptr_t kRva_get_Assistant = 0x17636BA0u;
    static constexpr ::std::uintptr_t kRva_set_Assistant = 0x17636BB0u;
    static constexpr ::std::uintptr_t kRva_AHCJFIAALPL = 0x17636BC0u;
    static constexpr ::std::uintptr_t kRva_OGNJAICKAOB = 0x17636C80u;
    static constexpr ::std::uintptr_t kRva_add_HandleConfirmExit = 0x17636D40u;
    static constexpr ::std::uintptr_t kRva_remove_HandleConfirmExit = 0x17636DC0u;
    static constexpr ::std::uintptr_t kRva_add_HandleExit = 0x17636E40u;
    static constexpr ::std::uintptr_t kRva_remove_HandleExit = 0x17636EA0u;
    static constexpr ::std::uintptr_t kRva_CKANLPKIOIK = 0x17636F00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17637060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176389C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EBBIJAGAGOD = 0x17638BA0u;
    static constexpr ::std::uintptr_t kRva_FGJINKHLGBH = 0x17638F30u;
    static constexpr ::std::uintptr_t kRva__get_HandleEnteredCommand_b_u_42_0 = 0x17639060u;
    static constexpr ::std::uintptr_t kRva__get_HandleEnteredCommand_b_u_42_1 = 0x17639170u;
    static constexpr ::std::uintptr_t kRva__get_ExitCommand_b_u_45_0 = 0x17639260u;
    static constexpr ::std::uintptr_t kRva__get_ExitCommand_b_u_45_1 = 0x17639380u;
    static constexpr ::std::uintptr_t kRva__get_BeginSettlePerformanceCommand_b_u_54_0 = 0x17639440u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_0 = 0x17639480u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_1 = 0x176394F0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_2 = 0x17639570u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_3 = 0x176395F0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_4 = 0x17639690u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_5 = 0x17639730u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_7 = 0x176397D0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_8 = 0x17639800u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_9 = 0x17639870u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_10 = 0x176398E0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_12 = 0x17639930u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_58_13 = 0x176399D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAMCAOCNLGB_TypeDefinitionIndex = 84226u;
#pragma pack(push, 1)
class HAMCAOCNLGB : public ::Il2CppObject {
public:
    using DIDLPMAJMAJ = ::HAMCAOCNLGB__DIDLPMAJMAJ;
    using KCPPCNMNPHL = ::HAMCAOCNLGB__KCPPCNMNPHL;
    using u_u_c = ::HAMCAOCNLGB__u_u_c;
    using u_u_c_u_DisplayClass58_0 = ::HAMCAOCNLGB__u_u_c_u_DisplayClass58_0;
    ::CEEGMMCFCBG* GPJNCLPHNCM; // 0x10
    ::FLNGKAJHEEE* m_ChipPieces_k_u_BackingField; // 0x18
    ::LOLCJIIIHIM* MPFFGNPIDOA; // 0x20
    ::JNLFJMBAKKA* MABLIBLCMOC; // 0x28
    ::HFBEJKNDLJF* m_Board_k_u_BackingField; // 0x30
    ::DBHGOLFACFL* m_Partners_k_u_BackingField; // 0x38
    ::IKNPMFDGADK* m_Submit_k_u_BackingField; // 0x40
    ::HFBJCGFABAO* m_Progress_k_u_BackingField; // 0x48
    ::System::Action* HandleExit; // 0x50
    ::CEEGMMCFCBG* LCGBLFOHNFA; // 0x58
    ::NNOBLAFGHFG* PPEDGGOGDCP; // 0x60
    ::LJDKNPLNBOA* m_Edit_k_u_BackingField; // 0x68
    ::Il2CppObject* HandleConfirmExit; // 0x70
    ::IFOEBJMEFKG* m_Assistant_k_u_BackingField; // 0x78
    ::BOJOBHMEEIH* GJALMBBNNOF; // 0x80
    ::CHDPAOEGGEI* IFFHKDPBEFL; // 0x88
    ::CEEGMMCFCBG* NJPPIINKNLO; // 0x90
    ::FCLEMGPEMJJ* m_ChipMoldBank_k_u_BackingField; // 0x98
    ::CCEIJBFAOAI* JOKBAPFCJFM; // 0xA0
    ::MCHECHNKADP* MLGCJCPCLJP; // 0xA8
    ::System::Boolean GFAMGLFOMGI; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOJOBHMEEIH*, ::LOLCJIIIHIM*, ::MCHECHNKADP*, ::NNOBLAFGHFG*, ::CHDPAOEGGEI*, ::CCEIJBFAOAI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17636FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOJOBHMEEIH* a1, ::LOLCJIIIHIM* a2, ::MCHECHNKADP* a3, ::NNOBLAFGHFG* a4, ::CHDPAOEGGEI* a5, ::CCEIJBFAOAI* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJOBHMEEIH*, ::LOLCJIIIHIM*, ::MCHECHNKADP*, ::NNOBLAFGHFG*, ::CHDPAOEGGEI*, ::CCEIJBFAOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_ChipMoldBank = ::FCLEMGPEMJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipMoldBank { static constexpr ::std::uintptr_t rva = 0x17636AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipMoldBank"; using Fn = Fn_get_ChipMoldBank; };
    ::FCLEMGPEMJJ* get_ChipMoldBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_CHIPMOLDBANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCLEMGPEMJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_CHIPMOLDBANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChipMoldBank = ::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*);
    struct Hook_set_ChipMoldBank { static constexpr ::std::uintptr_t rva = 0x17636AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChipMoldBank"; using Fn = Fn_set_ChipMoldBank; };
    ::System::Void set_ChipMoldBank(::FCLEMGPEMJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_SET_CHIPMOLDBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLEMGPEMJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_SET_CHIPMOLDBANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Board = ::HFBEJKNDLJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Board { static constexpr ::std::uintptr_t rva = 0x17636AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Board"; using Fn = Fn_get_Board; };
    ::HFBEJKNDLJF* get_Board(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_BOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBEJKNDLJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_BOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Board = ::System::Void (*)(void*, ::HFBEJKNDLJF*, const ::MethodInfo*);
    struct Hook_set_Board { static constexpr ::std::uintptr_t rva = 0x17636AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Board"; using Fn = Fn_set_Board; };
    ::System::Void set_Board(::HFBEJKNDLJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_SET_BOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBEJKNDLJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_SET_BOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChipPieces = ::FLNGKAJHEEE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipPieces { static constexpr ::std::uintptr_t rva = 0x17636B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipPieces"; using Fn = Fn_get_ChipPieces; };
    ::FLNGKAJHEEE* get_ChipPieces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_CHIPPIECES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLNGKAJHEEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_CHIPPIECES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChipPieces = ::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*);
    struct Hook_set_ChipPieces { static constexpr ::std::uintptr_t rva = 0x17636B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChipPieces"; using Fn = Fn_set_ChipPieces; };
    ::System::Void set_ChipPieces(::FLNGKAJHEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_SET_CHIPPIECES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_SET_CHIPPIECES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Edit = ::LJDKNPLNBOA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Edit { static constexpr ::std::uintptr_t rva = 0x17636B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Edit"; using Fn = Fn_get_Edit; };
    ::LJDKNPLNBOA* get_Edit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_EDIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDKNPLNBOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_EDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Edit = ::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*);
    struct Hook_set_Edit { static constexpr ::std::uintptr_t rva = 0x17636B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Edit"; using Fn = Fn_set_Edit; };
    ::System::Void set_Edit(::LJDKNPLNBOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_SET_EDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_SET_EDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Submit = ::IKNPMFDGADK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Submit { static constexpr ::std::uintptr_t rva = 0x17636B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Submit"; using Fn = Fn_get_Submit; };
    ::IKNPMFDGADK* get_Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_SUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKNPMFDGADK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_SUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Submit = ::System::Void (*)(void*, ::IKNPMFDGADK*, const ::MethodInfo*);
    struct Hook_set_Submit { static constexpr ::std::uintptr_t rva = 0x17636B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Submit"; using Fn = Fn_set_Submit; };
    ::System::Void set_Submit(::IKNPMFDGADK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_SET_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKNPMFDGADK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_SET_SUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::HFBJCGFABAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0x17636B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::HFBJCGFABAO* get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBJCGFABAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::HFBJCGFABAO*, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0x17636B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::HFBJCGFABAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBJCGFABAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Partners = ::DBHGOLFACFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Partners { static constexpr ::std::uintptr_t rva = 0x17636B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Partners"; using Fn = Fn_get_Partners; };
    ::DBHGOLFACFL* get_Partners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_PARTNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBHGOLFACFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_PARTNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Partners = ::System::Void (*)(void*, ::DBHGOLFACFL*, const ::MethodInfo*);
    struct Hook_set_Partners { static constexpr ::std::uintptr_t rva = 0x17636B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Partners"; using Fn = Fn_set_Partners; };
    ::System::Void set_Partners(::DBHGOLFACFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_SET_PARTNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBHGOLFACFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_SET_PARTNERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Assistant = ::IFOEBJMEFKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Assistant { static constexpr ::std::uintptr_t rva = 0x17636BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Assistant"; using Fn = Fn_get_Assistant; };
    ::IFOEBJMEFKG* get_Assistant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_ASSISTANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFOEBJMEFKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_ASSISTANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Assistant = ::System::Void (*)(void*, ::IFOEBJMEFKG*, const ::MethodInfo*);
    struct Hook_set_Assistant { static constexpr ::std::uintptr_t rva = 0x17636BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Assistant"; using Fn = Fn_set_Assistant; };
    ::System::Void set_Assistant(::IFOEBJMEFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_SET_ASSISTANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFOEBJMEFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_SET_ASSISTANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHCJFIAALPL = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_AHCJFIAALPL { static constexpr ::std::uintptr_t rva = 0x17636BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHCJFIAALPL"; using Fn = Fn_AHCJFIAALPL; };
    ::CEEGMMCFCBG* AHCJFIAALPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_AHCJFIAALPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_AHCJFIAALPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGNJAICKAOB = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_OGNJAICKAOB { static constexpr ::std::uintptr_t rva = 0x17636C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGNJAICKAOB"; using Fn = Fn_OGNJAICKAOB; };
    ::CEEGMMCFCBG* OGNJAICKAOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_OGNJAICKAOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_OGNJAICKAOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_HandleConfirmExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_HandleConfirmExit { static constexpr ::std::uintptr_t rva = 0x17636D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleConfirmExit"; using Fn = Fn_add_HandleConfirmExit; };
    ::System::Void add_HandleConfirmExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_ADD_HANDLECONFIRMEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_ADD_HANDLECONFIRMEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleConfirmExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_HandleConfirmExit { static constexpr ::std::uintptr_t rva = 0x17636DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleConfirmExit"; using Fn = Fn_remove_HandleConfirmExit; };
    ::System::Void remove_HandleConfirmExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_REMOVE_HANDLECONFIRMEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_REMOVE_HANDLECONFIRMEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleExit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleExit { static constexpr ::std::uintptr_t rva = 0x17636E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleExit"; using Fn = Fn_add_HandleExit; };
    ::System::Void add_HandleExit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_ADD_HANDLEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_ADD_HANDLEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleExit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleExit { static constexpr ::std::uintptr_t rva = 0x17636EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleExit"; using Fn = Fn_remove_HandleExit; };
    ::System::Void remove_HandleExit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_REMOVE_HANDLEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_REMOVE_HANDLEEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKANLPKIOIK = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_CKANLPKIOIK { static constexpr ::std::uintptr_t rva = 0x17636F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKANLPKIOIK"; using Fn = Fn_CKANLPKIOIK; };
    ::CEEGMMCFCBG* CKANLPKIOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_CKANLPKIOIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_CKANLPKIOIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17637060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176389C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EBBIJAGAGOD = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_EBBIJAGAGOD { static constexpr ::std::uintptr_t rva = 0x17638BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBIJAGAGOD"; using Fn = Fn_EBBIJAGAGOD; };
    ::RPG::Client::Promises::IPromise* EBBIJAGAGOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_EBBIJAGAGOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_EBBIJAGAGOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGJINKHLGBH = ::System::Void (*)(void*, ::Il2CppObject*, ::HAMCAOCNLGB__DIDLPMAJMAJ*, const ::MethodInfo*);
    struct Hook_FGJINKHLGBH { static constexpr ::std::uintptr_t rva = 0x17638F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGJINKHLGBH"; using Fn = Fn_FGJINKHLGBH; };
    ::System::Void FGJINKHLGBH(::Il2CppObject* a1, ::HAMCAOCNLGB__DIDLPMAJMAJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_FGJINKHLGBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HAMCAOCNLGB__DIDLPMAJMAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_FGJINKHLGBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_HandleEnteredCommand_b_u_42_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_HandleEnteredCommand_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0x17639060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HandleEnteredCommand>b__42_0"; using Fn = Fn__get_HandleEnteredCommand_b_u_42_0; };
    ::System::Void _get_HandleEnteredCommand_b_u_42_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_HANDLEENTEREDCOMMAND_B_42_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_HANDLEENTEREDCOMMAND_B_42_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HandleEnteredCommand_b_u_42_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_HandleEnteredCommand_b_u_42_1 { static constexpr ::std::uintptr_t rva = 0x17639170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HandleEnteredCommand>b__42_1"; using Fn = Fn__get_HandleEnteredCommand_b_u_42_1; };
    ::System::Void _get_HandleEnteredCommand_b_u_42_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_HANDLEENTEREDCOMMAND_B_42_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_HANDLEENTEREDCOMMAND_B_42_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ExitCommand_b_u_45_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ExitCommand_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0x17639260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ExitCommand>b__45_0"; using Fn = Fn__get_ExitCommand_b_u_45_0; };
    ::System::Void _get_ExitCommand_b_u_45_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_EXITCOMMAND_B_45_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_EXITCOMMAND_B_45_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ExitCommand_b_u_45_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__get_ExitCommand_b_u_45_1 { static constexpr ::std::uintptr_t rva = 0x17639380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ExitCommand>b__45_1"; using Fn = Fn__get_ExitCommand_b_u_45_1; };
    ::System::Void _get_ExitCommand_b_u_45_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_EXITCOMMAND_B_45_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_EXITCOMMAND_B_45_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_BeginSettlePerformanceCommand_b_u_54_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_BeginSettlePerformanceCommand_b_u_54_0 { static constexpr ::std::uintptr_t rva = 0x17639440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BeginSettlePerformanceCommand>b__54_0"; using Fn = Fn__get_BeginSettlePerformanceCommand_b_u_54_0; };
    ::System::Void _get_BeginSettlePerformanceCommand_b_u_54_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_GET_BEGINSETTLEPERFORMANCECOMMAND_B_54_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_GET_BEGINSETTLEPERFORMANCECOMMAND_B_54_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_0 { static constexpr ::std::uintptr_t rva = 0x17639480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_0"; using Fn = Fn_m_Init_b_u_58_0; };
    ::System::Void m_Init_b_u_58_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_1 = ::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_1 { static constexpr ::std::uintptr_t rva = 0x176394F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_1"; using Fn = Fn_m_Init_b_u_58_1; };
    ::System::Void m_Init_b_u_58_1(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_2 { static constexpr ::std::uintptr_t rva = 0x17639570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_2"; using Fn = Fn_m_Init_b_u_58_2; };
    ::System::Void m_Init_b_u_58_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_3 { static constexpr ::std::uintptr_t rva = 0x176395F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_3"; using Fn = Fn_m_Init_b_u_58_3; };
    ::System::Void m_Init_b_u_58_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_4 { static constexpr ::std::uintptr_t rva = 0x17639690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_4"; using Fn = Fn_m_Init_b_u_58_4; };
    ::System::Void m_Init_b_u_58_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_5 { static constexpr ::std::uintptr_t rva = 0x17639730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_5"; using Fn = Fn_m_Init_b_u_58_5; };
    ::System::Void m_Init_b_u_58_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_7 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_7 { static constexpr ::std::uintptr_t rva = 0x176397D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_7"; using Fn = Fn_m_Init_b_u_58_7; };
    ::System::Void m_Init_b_u_58_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_8 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_8 { static constexpr ::std::uintptr_t rva = 0x17639800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_8"; using Fn = Fn_m_Init_b_u_58_8; };
    ::System::Void m_Init_b_u_58_8(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_8_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_8_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_9 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_9 { static constexpr ::std::uintptr_t rva = 0x17639870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_9"; using Fn = Fn_m_Init_b_u_58_9; };
    ::System::Void m_Init_b_u_58_9(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_9_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_10 = ::IALBJEGDCFI* (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_10 { static constexpr ::std::uintptr_t rva = 0x176398E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_10"; using Fn = Fn_m_Init_b_u_58_10; };
    ::IALBJEGDCFI* m_Init_b_u_58_10(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_10_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IALBJEGDCFI* (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_10_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_12 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_12 { static constexpr ::std::uintptr_t rva = 0x17639930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_12"; using Fn = Fn_m_Init_b_u_58_12; };
    ::System::Void m_Init_b_u_58_12(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_12_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_12_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_58_13 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_58_13 { static constexpr ::std::uintptr_t rva = 0x176399D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__58_13"; using Fn = Fn_m_Init_b_u_58_13; };
    ::System::Void m_Init_b_u_58_13(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_INIT_B_58_13_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_INIT_B_58_13_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAMCAOCNLGB) == 0xB8, "HAMCAOCNLGB size mismatch");
static_assert(offsetof(HAMCAOCNLGB, GPJNCLPHNCM) == 0x10, "HAMCAOCNLGB.GPJNCLPHNCM offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, m_ChipPieces_k_u_BackingField) == 0x18, "HAMCAOCNLGB.m_ChipPieces_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, MPFFGNPIDOA) == 0x20, "HAMCAOCNLGB.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, MABLIBLCMOC) == 0x28, "HAMCAOCNLGB.MABLIBLCMOC offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, m_Board_k_u_BackingField) == 0x30, "HAMCAOCNLGB.m_Board_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, m_Partners_k_u_BackingField) == 0x38, "HAMCAOCNLGB.m_Partners_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, m_Submit_k_u_BackingField) == 0x40, "HAMCAOCNLGB.m_Submit_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, m_Progress_k_u_BackingField) == 0x48, "HAMCAOCNLGB.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, HandleExit) == 0x50, "HAMCAOCNLGB.HandleExit offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, LCGBLFOHNFA) == 0x58, "HAMCAOCNLGB.LCGBLFOHNFA offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, PPEDGGOGDCP) == 0x60, "HAMCAOCNLGB.PPEDGGOGDCP offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, m_Edit_k_u_BackingField) == 0x68, "HAMCAOCNLGB.m_Edit_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, HandleConfirmExit) == 0x70, "HAMCAOCNLGB.HandleConfirmExit offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, m_Assistant_k_u_BackingField) == 0x78, "HAMCAOCNLGB.m_Assistant_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, GJALMBBNNOF) == 0x80, "HAMCAOCNLGB.GJALMBBNNOF offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, IFFHKDPBEFL) == 0x88, "HAMCAOCNLGB.IFFHKDPBEFL offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, NJPPIINKNLO) == 0x90, "HAMCAOCNLGB.NJPPIINKNLO offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, m_ChipMoldBank_k_u_BackingField) == 0x98, "HAMCAOCNLGB.m_ChipMoldBank_k_u_BackingField offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, JOKBAPFCJFM) == 0xA0, "HAMCAOCNLGB.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, MLGCJCPCLJP) == 0xA8, "HAMCAOCNLGB.MLGCJCPCLJP offset mismatch");
static_assert(offsetof(HAMCAOCNLGB, GFAMGLFOMGI) == 0xB0, "HAMCAOCNLGB.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
