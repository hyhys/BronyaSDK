#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LJGPNCKBGOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC7167B0)
#define LJGPNCKBGOF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7167E0)
#define LJGPNCKBGOF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7170B0)
#define LJGPNCKBGOF_GMKMDKJKMBN_OFFSET UNITYSDK_OFFSET(0xC716C90)
#define LJGPNCKBGOF_FGNPKGBGFEM_OFFSET UNITYSDK_OFFSET(0xC716EA0)

namespace offsets {
struct LJGPNCKBGOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60745u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x28u;
    static constexpr ::std::size_t kField_PEDKDCGPHAM = 0x30u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x38u;
    static constexpr ::std::size_t kField_OMOOBJJFMFH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7167B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7167E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7170B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GMKMDKJKMBN = 0xC716C90u;
    static constexpr ::std::uintptr_t kRva_FGNPKGBGFEM = 0xC716EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJGPNCKBGOF_TypeDefinitionIndex = 60745u;
#pragma pack(push, 1)
class LJGPNCKBGOF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::PPMNNDCCGIP* GALAHGAJODG; // 0x28
    ::RPG::GameCore::PropComponent* PEDKDCGPHAM; // 0x30
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x38
    ::System::Boolean OMOOBJJFMFH; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSetupTwoStateUITrigger*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7167B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropSetupTwoStateUITrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGPNCKBGOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSetupTwoStateUITrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGPNCKBGOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7167E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGPNCKBGOF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGPNCKBGOF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7170B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGPNCKBGOF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGPNCKBGOF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GMKMDKJKMBN = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GMKMDKJKMBN { static constexpr ::std::uintptr_t rva = 0xC716C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMKMDKJKMBN"; using Fn = Fn_GMKMDKJKMBN; };
    ::RPG::Client::TextID GMKMDKJKMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGPNCKBGOF_GMKMDKJKMBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGPNCKBGOF_GMKMDKJKMBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGNPKGBGFEM = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_FGNPKGBGFEM { static constexpr ::std::uintptr_t rva = 0xC716EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGNPKGBGFEM"; using Fn = Fn_FGNPKGBGFEM; };
    ::RPG::Client::TextID FGNPKGBGFEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGPNCKBGOF_FGNPKGBGFEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGPNCKBGOF_FGNPKGBGFEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJGPNCKBGOF) == 0x48, "LJGPNCKBGOF size mismatch");
static_assert(offsetof(LJGPNCKBGOF, GALAHGAJODG) == 0x28, "LJGPNCKBGOF.GALAHGAJODG offset mismatch");
static_assert(offsetof(LJGPNCKBGOF, PEDKDCGPHAM) == 0x30, "LJGPNCKBGOF.PEDKDCGPHAM offset mismatch");
static_assert(offsetof(LJGPNCKBGOF, KCKEHDGBGGG) == 0x38, "LJGPNCKBGOF.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(LJGPNCKBGOF, OMOOBJJFMFH) == 0x40, "LJGPNCKBGOF.OMOOBJJFMFH offset mismatch");
UNITYSDK_DIAG_POP
