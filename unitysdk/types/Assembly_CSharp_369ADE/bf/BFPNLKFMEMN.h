#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BFPNLKFMEMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC20A550)
#define BFPNLKFMEMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC20A560)
#define BFPNLKFMEMN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC20A5A0)
#define BFPNLKFMEMN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC20A780)
#define BFPNLKFMEMN_TICK_OFFSET UNITYSDK_OFFSET(0xC20A7D0)
#define BFPNLKFMEMN_LFIAICPGIPJ_OFFSET UNITYSDK_OFFSET(0xC20A710)
#define BFPNLKFMEMN_FNIPAMMJLFK_OFFSET UNITYSDK_OFFSET(0xC20A830)
#define BFPNLKFMEMN_JJDJPOBMDNC_OFFSET UNITYSDK_OFFSET(0xC20A8C0)
#define BFPNLKFMEMN_KMBBDIJPMBJ_OFFSET UNITYSDK_OFFSET(0xC20ACA0)
#define BFPNLKFMEMN_JDKMMJADFEN_OFFSET UNITYSDK_OFFSET(0xC20AB90)

namespace offsets {
struct BFPNLKFMEMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61059u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC20A550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC20A560u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC20A5A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC20A780u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC20A7D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LFIAICPGIPJ = 0xC20A710u;
    static constexpr ::std::uintptr_t kRva_FNIPAMMJLFK = 0xC20A830u;
    static constexpr ::std::uintptr_t kRva_JJDJPOBMDNC = 0xC20A8C0u;
    static constexpr ::std::uintptr_t kRva_KMBBDIJPMBJ = 0xC20ACA0u;
    static constexpr ::std::uintptr_t kRva_JDKMMJADFEN = 0xC20AB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFPNLKFMEMN_TypeDefinitionIndex = 61059u;
#pragma pack(push, 1)
class BFPNLKFMEMN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowGuideFollow3D* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGuideFollow3D*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC20A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowGuideFollow3D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGuideFollow3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC20A560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC20A5A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC20A780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC20A7D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LFIAICPGIPJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LFIAICPGIPJ { static constexpr ::std::uintptr_t rva = 0xC20A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIAICPGIPJ"; using Fn = Fn_LFIAICPGIPJ; };
    ::UnityEngine::GameObject* LFIAICPGIPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_LFIAICPGIPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_LFIAICPGIPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNIPAMMJLFK = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FNIPAMMJLFK { static constexpr ::std::uintptr_t rva = 0xC20A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNIPAMMJLFK"; using Fn = Fn_FNIPAMMJLFK; };
    ::UnityEngine::GameObject* FNIPAMMJLFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_FNIPAMMJLFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_FNIPAMMJLFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJDJPOBMDNC = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JJDJPOBMDNC { static constexpr ::std::uintptr_t rva = 0xC20A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDJPOBMDNC"; using Fn = Fn_JJDJPOBMDNC; };
    ::UnityEngine::GameObject* JJDJPOBMDNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_JJDJPOBMDNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_JJDJPOBMDNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMBBDIJPMBJ = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KMBBDIJPMBJ { static constexpr ::std::uintptr_t rva = 0xC20ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMBBDIJPMBJ"; using Fn = Fn_KMBBDIJPMBJ; };
    ::System::Boolean KMBBDIJPMBJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_KMBBDIJPMBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_KMBBDIJPMBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDKMMJADFEN = ::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JDKMMJADFEN { static constexpr ::std::uintptr_t rva = 0xC20AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKMMJADFEN"; using Fn = Fn_JDKMMJADFEN; };
    ::UnityEngine::GameObject* JDKMMJADFEN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPNLKFMEMN_JDKMMJADFEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPNLKFMEMN_JDKMMJADFEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFPNLKFMEMN) == 0x28, "BFPNLKFMEMN size mismatch");
static_assert(offsetof(BFPNLKFMEMN, OFKGLJOAMLD) == 0x18, "BFPNLKFMEMN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BFPNLKFMEMN, DDDNLILNMKA) == 0x20, "BFPNLKFMEMN.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
