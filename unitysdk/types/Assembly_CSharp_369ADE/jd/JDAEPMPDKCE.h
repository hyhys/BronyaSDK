#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDAEPMPDKCE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE19D0)
#define JDAEPMPDKCE_ONSTART_OFFSET UNITYSDK_OFFSET(0xBFE0EC0)
#define JDAEPMPDKCE_ONSTOP_OFFSET UNITYSDK_OFFSET(0xBFE0F40)
#define JDAEPMPDKCE_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xBFE0FC0)
#define JDAEPMPDKCE_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0xBFE1550)
#define JDAEPMPDKCE_ONREFRESHPOS_OFFSET UNITYSDK_OFFSET(0xBFE15A0)
#define JDAEPMPDKCE_IFLNCADIINJ_OFFSET UNITYSDK_OFFSET(0xBFE1630)

namespace offsets {
struct JDAEPMPDKCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56479u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x50u;
    static constexpr ::std::size_t kField_ALEDPAHMLKC = 0x58u;
    static constexpr ::std::uint32_t kStatic_PBONHNPJPNL = 0x78F30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE19D0u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0xBFE0EC0u;
    static constexpr int kSlot_OnStart = 14;
    static constexpr ::std::uintptr_t kRva_OnStop = 0xBFE0F40u;
    static constexpr int kSlot_OnStop = 16;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xBFE0FC0u;
    static constexpr int kSlot_DFFCHNLKELO = 24;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0xBFE1550u;
    static constexpr int kSlot_OnAnimatorMove = 21;
    static constexpr ::std::uintptr_t kRva_OnRefreshPos = 0xBFE15A0u;
    static constexpr int kSlot_OnRefreshPos = 18;
    static constexpr ::std::uintptr_t kRva_IFLNCADIINJ = 0xBFE1630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDAEPMPDKCE_TypeDefinitionIndex = 56479u;
#pragma pack(push, 1)
class JDAEPMPDKCE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::FJNBODHINDM* CPIIOIPAAKK; // 0x50
    ::System::Int32 ALEDPAHMLKC; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_PBONHNPJPNL() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(JDAEPMPDKCE_TypeDefinitionIndex, 0x78F30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAEPMPDKCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAEPMPDKCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0xBFE0EC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAEPMPDKCE_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAEPMPDKCE_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStop { static constexpr ::std::uintptr_t rva = 0xBFE0F40u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnStop"; using Fn = Fn_OnStop; };
    ::System::Void OnStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAEPMPDKCE_ONSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAEPMPDKCE_ONSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xBFE0FC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAEPMPDKCE_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAEPMPDKCE_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0xBFE1550u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAEPMPDKCE_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAEPMPDKCE_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnimatorMove(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnRefreshPos = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnRefreshPos { static constexpr ::std::uintptr_t rva = 0xBFE15A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnRefreshPos"; using Fn = Fn_OnRefreshPos; };
    ::System::Void OnRefreshPos(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAEPMPDKCE_ONREFRESHPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAEPMPDKCE_ONREFRESHPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRefreshPos(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_IFLNCADIINJ = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IFLNCADIINJ { static constexpr ::std::uintptr_t rva = 0xBFE1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLNCADIINJ"; using Fn = Fn_IFLNCADIINJ; };
    static ::System::Void IFLNCADIINJ(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDAEPMPDKCE_IFLNCADIINJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDAEPMPDKCE_IFLNCADIINJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDAEPMPDKCE) == 0x60, "JDAEPMPDKCE size mismatch");
static_assert(offsetof(JDAEPMPDKCE, CPIIOIPAAKK) == 0x50, "JDAEPMPDKCE.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(JDAEPMPDKCE, ALEDPAHMLKC) == 0x58, "JDAEPMPDKCE.ALEDPAHMLKC offset mismatch");
UNITYSDK_DIAG_POP
