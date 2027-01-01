#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBIBJILIFIG_MOGKIMHFLPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74AE20)
#define NBIBJILIFIG_MOGKIMHFLPE_GET_RSPMSGID_OFFSET UNITYSDK_OFFSET(0x1E74B560)
#define NBIBJILIFIG_MOGKIMHFLPE_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0x1E74B570)
#define NBIBJILIFIG_MOGKIMHFLPE_HFCDEKNKNHB_OFFSET UNITYSDK_OFFSET(0x1E74B6E0)

namespace offsets {
struct NBIBJILIFIG__MOGKIMHFLPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38550u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADFOIPBBEHI = 0x10u;
    static constexpr ::std::size_t kField_m_RspMsgID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E74AE20u;
    static constexpr ::std::uintptr_t kRva_get_RspMsgID = 0x1E74B560u;
    static constexpr int kSlot_get_RspMsgID = 4;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0x1E74B570u;
    static constexpr ::std::uintptr_t kRva_HFCDEKNKNHB = 0x1E74B6E0u;
    static constexpr int kSlot_HFCDEKNKNHB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBIBJILIFIG__MOGKIMHFLPE_TypeDefinitionIndex = 38550u;
#pragma pack(push, 1)
class NBIBJILIFIG__MOGKIMHFLPE : public ::Il2CppObject {
public:
    ::NBIBJILIFIG__AOOPCHKCBON* ADFOIPBBEHI; // 0x10
    ::System::UInt32 m_RspMsgID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::NBIBJILIFIG__AOOPCHKCBON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E74AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::NBIBJILIFIG__AOOPCHKCBON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBJILIFIG_MOGKIMHFLPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::NBIBJILIFIG__AOOPCHKCBON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBJILIFIG_MOGKIMHFLPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RspMsgID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RspMsgID { static constexpr ::std::uintptr_t rva = 0x1E74B560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RspMsgID"; using Fn = Fn_get_RspMsgID; };
    ::System::UInt32 get_RspMsgID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBJILIFIG_MOGKIMHFLPE_GET_RSPMSGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBJILIFIG_MOGKIMHFLPE_GET_RSPMSGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RspMsgID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JBGIFBGMLMF = ::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, ::System::UInt32, ::MCKLINCMDKK**, ::ICKLANINJDB**, ::NBIBJILIFIG__GLJPPDABJGN*, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0x1E74B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    ::RPG::Client::LittleGameShare::MsgRetcode JBGIFBGMLMF(::System::UInt32 a1, ::MCKLINCMDKK** a2, ::ICKLANINJDB** a3, ::NBIBJILIFIG__GLJPPDABJGN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBJILIFIG_MOGKIMHFLPE_JBGIFBGMLMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, ::System::UInt32, ::MCKLINCMDKK**, ::ICKLANINJDB**, ::NBIBJILIFIG__GLJPPDABJGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBJILIFIG_MOGKIMHFLPE_JBGIFBGMLMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HFCDEKNKNHB = ::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, ::System::UInt32, ::MCKLINCMDKK**, ::ICKLANINJDB**, ::NBIBJILIFIG__GLJPPDABJGN*, const ::MethodInfo*);
    struct Hook_HFCDEKNKNHB { static constexpr ::std::uintptr_t rva = 0x1E74B6E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFCDEKNKNHB"; using Fn = Fn_HFCDEKNKNHB; };
    ::RPG::Client::LittleGameShare::MsgRetcode HFCDEKNKNHB(::System::UInt32 a1, ::MCKLINCMDKK** a2, ::ICKLANINJDB** a3, ::NBIBJILIFIG__GLJPPDABJGN* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBIBJILIFIG_MOGKIMHFLPE_HFCDEKNKNHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::MsgRetcode (*)(void*, ::System::UInt32, ::MCKLINCMDKK**, ::ICKLANINJDB**, ::NBIBJILIFIG__GLJPPDABJGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBIBJILIFIG_MOGKIMHFLPE_HFCDEKNKNHB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::MsgRetcode CallVirtual_HFCDEKNKNHB(::System::UInt32 a1, ::MCKLINCMDKK** a2, ::ICKLANINJDB** a3, ::NBIBJILIFIG__GLJPPDABJGN* a4) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::MsgRetcode>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBIBJILIFIG__MOGKIMHFLPE) == 0x20, "NBIBJILIFIG__MOGKIMHFLPE size mismatch");
static_assert(offsetof(NBIBJILIFIG__MOGKIMHFLPE, ADFOIPBBEHI) == 0x10, "NBIBJILIFIG__MOGKIMHFLPE.ADFOIPBBEHI offset mismatch");
static_assert(offsetof(NBIBJILIFIG__MOGKIMHFLPE, m_RspMsgID_k_u_BackingField) == 0x18, "NBIBJILIFIG__MOGKIMHFLPE.m_RspMsgID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
