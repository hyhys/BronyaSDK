#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nj/NJMLJBNICND.h"

#define CDDIGGIDLNK_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE7330)
#define CDDIGGIDLNK_JDJKCGGFPBM_OFFSET UNITYSDK_OFFSET(0xDAE6FD0)
#define CDDIGGIDLNK_GETPROXIES_OFFSET UNITYSDK_OFFSET(0xDAE71C0)
#define CDDIGGIDLNK_GETPROXY_OFFSET UNITYSDK_OFFSET(0xDAE7260)
#define CDDIGGIDLNK_REMOVEPROXY_OFFSET UNITYSDK_OFFSET(0xDAE72C0)

namespace offsets {
struct CDDIGGIDLNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82872u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE7330u;
    static constexpr ::std::uintptr_t kRva_JDJKCGGFPBM = 0xDAE6FD0u;
    static constexpr ::std::uintptr_t kRva_GetProxies = 0xDAE71C0u;
    static constexpr int kSlot_GetProxies = 7;
    static constexpr ::std::uintptr_t kRva_GetProxy = 0xDAE7260u;
    static constexpr int kSlot_GetProxy = 8;
    static constexpr ::std::uintptr_t kRva_RemoveProxy = 0xDAE72C0u;
    static constexpr int kSlot_RemoveProxy = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDDIGGIDLNK_TypeDefinitionIndex = 82872u;
#pragma pack(push, 1)
class CDDIGGIDLNK : public ::NJMLJBNICND {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDIGGIDLNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDIGGIDLNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDJKCGGFPBM = ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView* (*)(void*, const ::MethodInfo*);
    struct Hook_JDJKCGGFPBM { static constexpr ::std::uintptr_t rva = 0xDAE6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDJKCGGFPBM"; using Fn = Fn_JDJKCGGFPBM; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView* JDJKCGGFPBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDIGGIDLNK_JDJKCGGFPBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDIGGIDLNK_JDJKCGGFPBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProxies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProxies { static constexpr ::std::uintptr_t rva = 0xDAE71C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetProxies"; using Fn = Fn_GetProxies; };
    ::Il2CppObject* GetProxies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDIGGIDLNK_GETPROXIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDIGGIDLNK_GETPROXIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetProxies() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetProxy = ::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProxy { static constexpr ::std::uintptr_t rva = 0xDAE7260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetProxy"; using Fn = Fn_GetProxy; };
    ::RPG::Client::Prop::DuelChimeraProxy* GetProxy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDIGGIDLNK_GETPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDIGGIDLNK_GETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Prop::DuelChimeraProxy* CallVirtual_GetProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::DuelChimeraProxy*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_RemoveProxy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveProxy { static constexpr ::std::uintptr_t rva = 0xDAE72C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RemoveProxy"; using Fn = Fn_RemoveProxy; };
    ::System::Void RemoveProxy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDIGGIDLNK_REMOVEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDIGGIDLNK_REMOVEPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDDIGGIDLNK) == 0x18, "CDDIGGIDLNK size mismatch");
UNITYSDK_DIAG_POP
