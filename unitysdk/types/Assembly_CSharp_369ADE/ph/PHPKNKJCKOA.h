#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PHPKNKJCKOA_CTOR_OFFSET UNITYSDK_OFFSET(0xD39D470)
#define PHPKNKJCKOA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD39DDC0)
#define PHPKNKJCKOA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD39D4E0)
#define PHPKNKJCKOA_BFJBKDGAJMO_OFFSET UNITYSDK_OFFSET(0xD39DB90)
#define PHPKNKJCKOA_OOGCMLCLMJF_OFFSET UNITYSDK_OFFSET(0xD39DBE0)
#define PHPKNKJCKOA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD39DC70)
#define PHPKNKJCKOA_AAPKNHGHGPA_OFFSET UNITYSDK_OFFSET(0xD39D5E0)
#define PHPKNKJCKOA_TICK_OFFSET UNITYSDK_OFFSET(0xD39DD30)
#define PHPKNKJCKOA_EBDMKPBFDLB_OFFSET UNITYSDK_OFFSET(0xD39D990)

namespace offsets {
struct PHPKNKJCKOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54338u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGLEFOFHHCN = 0x40u;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x48u;
    static constexpr ::std::size_t kField_NGAEMPHCOAI = 0x54u;
    static constexpr ::std::size_t kField_MBOJLOPIEEK = 0x58u;
    static constexpr ::std::uint32_t kStatic_OEJOIIMPMDP = 0x16850u;
    static constexpr ::std::uint32_t kStatic_KJPPFFLLMAB = 0x16854u;
    static constexpr ::std::uint32_t kStatic_DCIBOJNNDCI = 0x16858u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD39D470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD39DDC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD39D4E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BFJBKDGAJMO = 0xD39DB90u;
    static constexpr ::std::uintptr_t kRva_OOGCMLCLMJF = 0xD39DBE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD39DC70u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AAPKNHGHGPA = 0xD39D5E0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD39DD30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EBDMKPBFDLB = 0xD39D990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHPKNKJCKOA_TypeDefinitionIndex = 54338u;
#pragma pack(push, 1)
class PHPKNKJCKOA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::RPG::GameCore::TransformComponent* GGLEFOFHHCN; // 0x40
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x48
    ::System::Single NGAEMPHCOAI; // 0x54
    ::UnityEngine::Quaternion MBOJLOPIEEK; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_OEJOIIMPMDP() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PHPKNKJCKOA_TypeDefinitionIndex, 0x16850u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_KJPPFFLLMAB() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PHPKNKJCKOA_TypeDefinitionIndex, 0x16854u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_DCIBOJNNDCI() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(PHPKNKJCKOA_TypeDefinitionIndex, 0x16858u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_MoveTo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD39D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SO_MoveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_MoveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD39DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD39D4E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BFJBKDGAJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJBKDGAJMO { static constexpr ::std::uintptr_t rva = 0xD39DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJBKDGAJMO"; using Fn = Fn_BFJBKDGAJMO; };
    ::System::Void BFJBKDGAJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_BFJBKDGAJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_BFJBKDGAJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGCMLCLMJF = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_OOGCMLCLMJF { static constexpr ::std::uintptr_t rva = 0xD39DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCMLCLMJF"; using Fn = Fn_OOGCMLCLMJF; };
    ::System::Void OOGCMLCLMJF(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_OOGCMLCLMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_OOGCMLCLMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD39DC70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AAPKNHGHGPA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_AAPKNHGHGPA { static constexpr ::std::uintptr_t rva = 0xD39D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAPKNHGHGPA"; using Fn = Fn_AAPKNHGHGPA; };
    ::System::Boolean AAPKNHGHGPA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_AAPKNHGHGPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_AAPKNHGHGPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD39DD30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EBDMKPBFDLB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBDMKPBFDLB { static constexpr ::std::uintptr_t rva = 0xD39D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBDMKPBFDLB"; using Fn = Fn_EBDMKPBFDLB; };
    ::System::Boolean EBDMKPBFDLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHPKNKJCKOA_EBDMKPBFDLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHPKNKJCKOA_EBDMKPBFDLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHPKNKJCKOA) == 0x68, "PHPKNKJCKOA size mismatch");
static_assert(offsetof(PHPKNKJCKOA, GGLEFOFHHCN) == 0x40, "PHPKNKJCKOA.GGLEFOFHHCN offset mismatch");
static_assert(offsetof(PHPKNKJCKOA, KOGCFJCMFLD) == 0x48, "PHPKNKJCKOA.KOGCFJCMFLD offset mismatch");
static_assert(offsetof(PHPKNKJCKOA, NGAEMPHCOAI) == 0x54, "PHPKNKJCKOA.NGAEMPHCOAI offset mismatch");
static_assert(offsetof(PHPKNKJCKOA, MBOJLOPIEEK) == 0x58, "PHPKNKJCKOA.MBOJLOPIEEK offset mismatch");
UNITYSDK_DIAG_POP
