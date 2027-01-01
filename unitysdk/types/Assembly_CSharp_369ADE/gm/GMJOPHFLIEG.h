#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AILeadWayState.h"

#define GMJOPHFLIEG_CTOR_OFFSET UNITYSDK_OFFSET(0x175728B0)
#define GMJOPHFLIEG_CCTOR_OFFSET UNITYSDK_OFFSET(0x175747A0)
#define GMJOPHFLIEG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17572AA0)
#define GMJOPHFLIEG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17572AF0)
#define GMJOPHFLIEG_TICK_OFFSET UNITYSDK_OFFSET(0x175735C0)
#define GMJOPHFLIEG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17574100)
#define GMJOPHFLIEG_JGCMKLBDHEL_OFFSET UNITYSDK_OFFSET(0x17572EF0)
#define GMJOPHFLIEG_AAOCAOJDBOG_OFFSET UNITYSDK_OFFSET(0x17573C80)
#define GMJOPHFLIEG_CGJDDLLDLMO_OFFSET UNITYSDK_OFFSET(0x17573180)
#define GMJOPHFLIEG_LLCDDOBNLBJ_OFFSET UNITYSDK_OFFSET(0x17573FA0)
#define GMJOPHFLIEG_IIECMNAACJI_OFFSET UNITYSDK_OFFSET(0x175742E0)
#define GMJOPHFLIEG_EJPGEFGACBA_OFFSET UNITYSDK_OFFSET(0x17574590)
#define GMJOPHFLIEG_HNALGDBPDMB_OFFSET UNITYSDK_OFFSET(0x17573420)
#define GMJOPHFLIEG_NCDLAIAFBGP_OFFSET UNITYSDK_OFFSET(0x17573500)
#define GMJOPHFLIEG_IIOBOBCMFFI_OFFSET UNITYSDK_OFFSET(0x17574060)
#define GMJOPHFLIEG_EAMEMNIFPOO_OFFSET UNITYSDK_OFFSET(0x17574680)
#define GMJOPHFLIEG_KKEDFCNJHKB_OFFSET UNITYSDK_OFFSET(0x175741C0)

namespace offsets {
struct GMJOPHFLIEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54426u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGLEFOFHHCN = 0x28u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x30u;
    static constexpr ::std::size_t kField_CPPIBGEOGNI = 0x38u;
    static constexpr ::std::size_t kField_CNPNMBNLKFJ = 0x40u;
    static constexpr ::std::size_t kField_PLOJEHCOJPD = 0x48u;
    static constexpr ::std::size_t kField_JKGJBAPLKAF = 0x4Cu;
    static constexpr ::std::size_t kField_NGAEMPHCOAI = 0x50u;
    static constexpr ::std::size_t kField_COALOIELFND = 0x54u;
    static constexpr ::std::size_t kField_IFPNFAEJNBI = 0x58u;
    static constexpr ::std::uint32_t kStatic_MEMKAJABEON = 0x15580u;
    static constexpr ::std::uint32_t kStatic_LAJAKIACCLH = 0x15584u;
    static constexpr ::std::uint32_t kStatic_JFAIPJJIBKF = 0x15588u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175728B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175747A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17572AA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17572AF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x175735C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17574100u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JGCMKLBDHEL = 0x17572EF0u;
    static constexpr ::std::uintptr_t kRva_AAOCAOJDBOG = 0x17573C80u;
    static constexpr ::std::uintptr_t kRva_CGJDDLLDLMO = 0x17573180u;
    static constexpr ::std::uintptr_t kRva_LLCDDOBNLBJ = 0x17573FA0u;
    static constexpr ::std::uintptr_t kRva_IIECMNAACJI = 0x175742E0u;
    static constexpr ::std::uintptr_t kRva_EJPGEFGACBA = 0x17574590u;
    static constexpr ::std::uintptr_t kRva_HNALGDBPDMB = 0x17573420u;
    static constexpr ::std::uintptr_t kRva_NCDLAIAFBGP = 0x17573500u;
    static constexpr ::std::uintptr_t kRva_IIOBOBCMFFI = 0x17574060u;
    static constexpr ::std::uintptr_t kRva_EAMEMNIFPOO = 0x17574680u;
    static constexpr ::std::uintptr_t kRva_KKEDFCNJHKB = 0x175741C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMJOPHFLIEG_TypeDefinitionIndex = 54426u;
#pragma pack(push, 1)
class GMJOPHFLIEG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::TransformComponent* GGLEFOFHHCN; // 0x28
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x30
    ::OLMLKNCEDKN* CPPIBGEOGNI; // 0x38
    ::FOOIINCDBFA* CNPNMBNLKFJ; // 0x40
    ::System::Boolean PLOJEHCOJPD; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::RPG::GameCore::AILeadWayState JKGJBAPLKAF; // 0x4C
    ::System::Single NGAEMPHCOAI; // 0x50
    ::System::Single COALOIELFND; // 0x54
    ::System::Single IFPNFAEJNBI; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_MEMKAJABEON() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GMJOPHFLIEG_TypeDefinitionIndex, 0x15580u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_LAJAKIACCLH() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GMJOPHFLIEG_TypeDefinitionIndex, 0x15584u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_JFAIPJJIBKF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(GMJOPHFLIEG_TypeDefinitionIndex, 0x15588u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AMOPLAGOOLP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175728B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AMOPLAGOOLP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AMOPLAGOOLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175747A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17572AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17572AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x175735C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17574100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JGCMKLBDHEL = ::System::Boolean (*)(void*, ::RPG::Client::Map*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_JGCMKLBDHEL { static constexpr ::std::uintptr_t rva = 0x17572EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGCMKLBDHEL"; using Fn = Fn_JGCMKLBDHEL; };
    ::System::Boolean JGCMKLBDHEL(::RPG::Client::Map* a1, ::System::UInt32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_JGCMKLBDHEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Map*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_JGCMKLBDHEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AAOCAOJDBOG = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AAOCAOJDBOG { static constexpr ::std::uintptr_t rva = 0x17573C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAOCAOJDBOG"; using Fn = Fn_AAOCAOJDBOG; };
    ::System::Single AAOCAOJDBOG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_AAOCAOJDBOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_AAOCAOJDBOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGJDDLLDLMO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CGJDDLLDLMO { static constexpr ::std::uintptr_t rva = 0x17573180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJDDLLDLMO"; using Fn = Fn_CGJDDLLDLMO; };
    ::System::Boolean CGJDDLLDLMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_CGJDDLLDLMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_CGJDDLLDLMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLCDDOBNLBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLCDDOBNLBJ { static constexpr ::std::uintptr_t rva = 0x17573FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCDDOBNLBJ"; using Fn = Fn_LLCDDOBNLBJ; };
    ::System::Void LLCDDOBNLBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_LLCDDOBNLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_LLCDDOBNLBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIECMNAACJI = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_IIECMNAACJI { static constexpr ::std::uintptr_t rva = 0x175742E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIECMNAACJI"; using Fn = Fn_IIECMNAACJI; };
    ::System::Void IIECMNAACJI(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_IIECMNAACJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_IIECMNAACJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJPGEFGACBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJPGEFGACBA { static constexpr ::std::uintptr_t rva = 0x17574590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPGEFGACBA"; using Fn = Fn_EJPGEFGACBA; };
    ::System::Void EJPGEFGACBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_EJPGEFGACBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_EJPGEFGACBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNALGDBPDMB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNALGDBPDMB { static constexpr ::std::uintptr_t rva = 0x17573420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNALGDBPDMB"; using Fn = Fn_HNALGDBPDMB; };
    ::System::Void HNALGDBPDMB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_HNALGDBPDMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_HNALGDBPDMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCDLAIAFBGP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NCDLAIAFBGP { static constexpr ::std::uintptr_t rva = 0x17573500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDLAIAFBGP"; using Fn = Fn_NCDLAIAFBGP; };
    ::System::Void NCDLAIAFBGP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_NCDLAIAFBGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_NCDLAIAFBGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIOBOBCMFFI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIOBOBCMFFI { static constexpr ::std::uintptr_t rva = 0x17574060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOBOBCMFFI"; using Fn = Fn_IIOBOBCMFFI; };
    ::System::Void IIOBOBCMFFI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_IIOBOBCMFFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_IIOBOBCMFFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAMEMNIFPOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAMEMNIFPOO { static constexpr ::std::uintptr_t rva = 0x17574680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAMEMNIFPOO"; using Fn = Fn_EAMEMNIFPOO; };
    ::System::Void EAMEMNIFPOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_EAMEMNIFPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_EAMEMNIFPOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKEDFCNJHKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKEDFCNJHKB { static constexpr ::std::uintptr_t rva = 0x175741C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKEDFCNJHKB"; using Fn = Fn_KKEDFCNJHKB; };
    ::System::Void KKEDFCNJHKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOPHFLIEG_KKEDFCNJHKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOPHFLIEG_KKEDFCNJHKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMJOPHFLIEG) == 0x60, "GMJOPHFLIEG size mismatch");
static_assert(offsetof(GMJOPHFLIEG, GGLEFOFHHCN) == 0x28, "GMJOPHFLIEG.GGLEFOFHHCN offset mismatch");
static_assert(offsetof(GMJOPHFLIEG, CFKHNPGEAJA) == 0x30, "GMJOPHFLIEG.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(GMJOPHFLIEG, CPPIBGEOGNI) == 0x38, "GMJOPHFLIEG.CPPIBGEOGNI offset mismatch");
static_assert(offsetof(GMJOPHFLIEG, CNPNMBNLKFJ) == 0x40, "GMJOPHFLIEG.CNPNMBNLKFJ offset mismatch");
static_assert(offsetof(GMJOPHFLIEG, PLOJEHCOJPD) == 0x48, "GMJOPHFLIEG.PLOJEHCOJPD offset mismatch");
static_assert(offsetof(GMJOPHFLIEG, JKGJBAPLKAF) == 0x4C, "GMJOPHFLIEG.JKGJBAPLKAF offset mismatch");
static_assert(offsetof(GMJOPHFLIEG, NGAEMPHCOAI) == 0x50, "GMJOPHFLIEG.NGAEMPHCOAI offset mismatch");
static_assert(offsetof(GMJOPHFLIEG, COALOIELFND) == 0x54, "GMJOPHFLIEG.COALOIELFND offset mismatch");
static_assert(offsetof(GMJOPHFLIEG, IFPNFAEJNBI) == 0x58, "GMJOPHFLIEG.IFPNFAEJNBI offset mismatch");
UNITYSDK_DIAG_POP
