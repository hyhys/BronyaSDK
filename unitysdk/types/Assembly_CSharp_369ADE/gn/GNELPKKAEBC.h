#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNELPKKAEBC_CTOR_OFFSET UNITYSDK_OFFSET(0x175A0480)
#define GNELPKKAEBC_CCTOR_OFFSET UNITYSDK_OFFSET(0x175A1140)
#define GNELPKKAEBC_IFJOPBEPCEE_OFFSET UNITYSDK_OFFSET(0x175A07B0)
#define GNELPKKAEBC_ICINPELIFCC_OFFSET UNITYSDK_OFFSET(0x175A09F0)
#define GNELPKKAEBC_KBMHMHFNPNF_OFFSET UNITYSDK_OFFSET(0x175A0A40)
#define GNELPKKAEBC_EAGICECFLFG_OFFSET UNITYSDK_OFFSET(0x175A0A80)
#define GNELPKKAEBC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x175A0AC0)
#define GNELPKKAEBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175A0B30)
#define GNELPKKAEBC_PHFKFBLIBKG_OFFSET UNITYSDK_OFFSET(0x175A0800)
#define GNELPKKAEBC_PCAGBGGPLDO_OFFSET UNITYSDK_OFFSET(0x175A0E40)
#define GNELPKKAEBC_GNGKEEGOFIE_OFFSET UNITYSDK_OFFSET(0x175A0C30)
#define GNELPKKAEBC_IAIIGFFHJAL_OFFSET UNITYSDK_OFFSET(0x175A0FD0)
#define GNELPKKAEBC_IAIIGFFHJAL_OFFSET_2 UNITYSDK_OFFSET(0x175A10D0)

namespace offsets {
struct GNELPKKAEBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83668u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOIBNHFMDMO = 0x10u;
    static constexpr ::std::size_t kField_FDHJNHGLLEL = 0x18u;
    static constexpr ::std::size_t kField_OCIJCENFCOD = 0x20u;
    static constexpr ::std::size_t kField_BFLNNOEKIGE = 0x28u;
    static constexpr ::std::uint32_t kStatic_PNNIOKLAAPO = 0x15610u;
    static constexpr ::std::uint32_t kStatic_EHNNGMCDIIL = 0x15614u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A0480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175A1140u;
    static constexpr ::std::uintptr_t kRva_IFJOPBEPCEE = 0x175A07B0u;
    static constexpr ::std::uintptr_t kRva_ICINPELIFCC = 0x175A09F0u;
    static constexpr ::std::uintptr_t kRva_KBMHMHFNPNF = 0x175A0A40u;
    static constexpr int kSlot_KBMHMHFNPNF = 5;
    static constexpr ::std::uintptr_t kRva_EAGICECFLFG = 0x175A0A80u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x175A0AC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175A0B30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PHFKFBLIBKG = 0x175A0800u;
    static constexpr ::std::uintptr_t kRva_PCAGBGGPLDO = 0x175A0E40u;
    static constexpr ::std::uintptr_t kRva_GNGKEEGOFIE = 0x175A0C30u;
    static constexpr ::std::uintptr_t kRva_IAIIGFFHJAL = 0x175A0FD0u;
    static constexpr ::std::uintptr_t kRva_IAIIGFFHJAL_2 = 0x175A10D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNELPKKAEBC_TypeDefinitionIndex = 83668u;
#pragma pack(push, 1)
class GNELPKKAEBC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* FOIBNHFMDMO; // 0x10
    ::Il2CppArray<::System::Int32>* FDHJNHGLLEL; // 0x18
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::Prop::ChimePuzzle::LogicChimeType>* OCIJCENFCOD; // 0x20
    ::System::Int32 BFLNNOEKIGE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PNNIOKLAAPO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNELPKKAEBC_TypeDefinitionIndex, 0x15610u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EHNNGMCDIIL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNELPKKAEBC_TypeDefinitionIndex, 0x15614u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::ChimePuzzle::ChimeProxy>*, ::Il2CppArray<::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::Prop::ChimePuzzle::ChimeProxy>* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::ChimePuzzle::ChimeProxy>*, ::Il2CppArray<::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175A1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IFJOPBEPCEE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IFJOPBEPCEE { static constexpr ::std::uintptr_t rva = 0x175A07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJOPBEPCEE"; using Fn = Fn_IFJOPBEPCEE; };
    ::System::Void IFJOPBEPCEE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_IFJOPBEPCEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_IFJOPBEPCEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICINPELIFCC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ICINPELIFCC { static constexpr ::std::uintptr_t rva = 0x175A09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICINPELIFCC"; using Fn = Fn_ICINPELIFCC; };
    ::System::Void ICINPELIFCC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_ICINPELIFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_ICINPELIFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBMHMHFNPNF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBMHMHFNPNF { static constexpr ::std::uintptr_t rva = 0x175A0A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KBMHMHFNPNF"; using Fn = Fn_KBMHMHFNPNF; };
    ::System::Boolean KBMHMHFNPNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_KBMHMHFNPNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_KBMHMHFNPNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KBMHMHFNPNF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EAGICECFLFG = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_EAGICECFLFG { static constexpr ::std::uintptr_t rva = 0x175A0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAGICECFLFG"; using Fn = Fn_EAGICECFLFG; };
    ::Il2CppArray<::System::Int32>* EAGICECFLFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_EAGICECFLFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_EAGICECFLFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x175A0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175A0B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PHFKFBLIBKG = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHFKFBLIBKG { static constexpr ::std::uintptr_t rva = 0x175A0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFKFBLIBKG"; using Fn = Fn_PHFKFBLIBKG; };
    ::System::Void PHFKFBLIBKG(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_PHFKFBLIBKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_PHFKFBLIBKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCAGBGGPLDO = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PCAGBGGPLDO { static constexpr ::std::uintptr_t rva = 0x175A0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAGBGGPLDO"; using Fn = Fn_PCAGBGGPLDO; };
    ::System::Int32 PCAGBGGPLDO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_PCAGBGGPLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_PCAGBGGPLDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNGKEEGOFIE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNGKEEGOFIE { static constexpr ::std::uintptr_t rva = 0x175A0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNGKEEGOFIE"; using Fn = Fn_GNGKEEGOFIE; };
    ::System::Void GNGKEEGOFIE(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_GNGKEEGOFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_GNGKEEGOFIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAIIGFFHJAL = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAIIGFFHJAL { static constexpr ::std::uintptr_t rva = 0x175A0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIIGFFHJAL"; using Fn = Fn_IAIIGFFHJAL; };
    ::System::Int32 IAIIGFFHJAL(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_IAIIGFFHJAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_IAIIGFFHJAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAIIGFFHJAL_2 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IAIIGFFHJAL_2 { static constexpr ::std::uintptr_t rva = 0x175A10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIIGFFHJAL"; using Fn = Fn_IAIIGFFHJAL_2; };
    ::System::Int32 IAIIGFFHJAL_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNELPKKAEBC_IAIIGFFHJAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNELPKKAEBC_IAIIGFFHJAL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNELPKKAEBC) == 0x30, "GNELPKKAEBC size mismatch");
static_assert(offsetof(GNELPKKAEBC, FOIBNHFMDMO) == 0x10, "GNELPKKAEBC.FOIBNHFMDMO offset mismatch");
static_assert(offsetof(GNELPKKAEBC, FDHJNHGLLEL) == 0x18, "GNELPKKAEBC.FDHJNHGLLEL offset mismatch");
static_assert(offsetof(GNELPKKAEBC, OCIJCENFCOD) == 0x20, "GNELPKKAEBC.OCIJCENFCOD offset mismatch");
static_assert(offsetof(GNELPKKAEBC, BFLNNOEKIGE) == 0x28, "GNELPKKAEBC.BFLNNOEKIGE offset mismatch");
UNITYSDK_DIAG_POP
