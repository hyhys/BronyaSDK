#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGFLCFNCDMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC952BE0)
#define MGFLCFNCDMI_CLEAR_OFFSET UNITYSDK_OFFSET(0xC950840)
#define MGFLCFNCDMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC950880)
#define MGFLCFNCDMI_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0xC9508F0)
#define MGFLCFNCDMI_PFNDOIILPNL_OFFSET UNITYSDK_OFFSET(0xC951B80)
#define MGFLCFNCDMI_JKCINKCFJOH_OFFSET UNITYSDK_OFFSET(0xC951DB0)
#define MGFLCFNCDMI_MFGCEMPNALG_OFFSET UNITYSDK_OFFSET(0xC951FE0)
#define MGFLCFNCDMI_JMMJFPACENF_OFFSET UNITYSDK_OFFSET(0xC9527E0)

namespace offsets {
struct MGFLCFNCDMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70708u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC952BE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC950840u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC950880u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0xC9508F0u;
    static constexpr int kSlot_NJKHGPCDAMI = 4;
    static constexpr ::std::uintptr_t kRva_PFNDOIILPNL = 0xC951B80u;
    static constexpr ::std::uintptr_t kRva_JKCINKCFJOH = 0xC951DB0u;
    static constexpr ::std::uintptr_t kRva_MFGCEMPNALG = 0xC951FE0u;
    static constexpr ::std::uintptr_t kRva_JMMJFPACENF = 0xC9527E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGFLCFNCDMI_TypeDefinitionIndex = 70708u;
#pragma pack(push, 1)
class MGFLCFNCDMI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC952BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFLCFNCDMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFLCFNCDMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC950840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFLCFNCDMI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFLCFNCDMI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC950880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFLCFNCDMI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFLCFNCDMI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NJKHGPCDAMI = ::CHDBFLFJFGH* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0xC9508F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::CHDBFLFJFGH* NJKHGPCDAMI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFLCFNCDMI_NJKHGPCDAMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHDBFLFJFGH* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFLCFNCDMI_NJKHGPCDAMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CHDBFLFJFGH* CallVirtual_NJKHGPCDAMI(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::CHDBFLFJFGH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PFNDOIILPNL = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_PFNDOIILPNL { static constexpr ::std::uintptr_t rva = 0xC951B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNDOIILPNL"; using Fn = Fn_PFNDOIILPNL; };
    ::System::Void PFNDOIILPNL(::Il2CppList<::System::UInt32>* a1, ::System::IO::BinaryReader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFLCFNCDMI_PFNDOIILPNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFLCFNCDMI_PFNDOIILPNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKCINKCFJOH = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_JKCINKCFJOH { static constexpr ::std::uintptr_t rva = 0xC951DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCINKCFJOH"; using Fn = Fn_JKCINKCFJOH; };
    ::System::Void JKCINKCFJOH(::Il2CppList<::System::UInt32>* a1, ::System::IO::BinaryReader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFLCFNCDMI_JKCINKCFJOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFLCFNCDMI_JKCINKCFJOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFGCEMPNALG = ::System::Void (*)(void*, ::Il2CppList<::FDPFMFINJCO*>*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_MFGCEMPNALG { static constexpr ::std::uintptr_t rva = 0xC951FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFGCEMPNALG"; using Fn = Fn_MFGCEMPNALG; };
    ::System::Void MFGCEMPNALG(::Il2CppList<::FDPFMFINJCO*>* a1, ::System::IO::BinaryReader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFLCFNCDMI_MFGCEMPNALG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FDPFMFINJCO*>*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFLCFNCDMI_MFGCEMPNALG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMMJFPACENF = ::FDPFMFINJCO* (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_JMMJFPACENF { static constexpr ::std::uintptr_t rva = 0xC9527E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMJFPACENF"; using Fn = Fn_JMMJFPACENF; };
    ::FDPFMFINJCO* JMMJFPACENF(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFLCFNCDMI_JMMJFPACENF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDPFMFINJCO* (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFLCFNCDMI_JMMJFPACENF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGFLCFNCDMI) == 0x10, "MGFLCFNCDMI size mismatch");
UNITYSDK_DIAG_POP
