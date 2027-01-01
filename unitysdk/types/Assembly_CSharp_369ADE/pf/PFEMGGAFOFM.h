#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nj/NJMLJBNICND.h"

#define PFEMGGAFOFM_CTOR_OFFSET UNITYSDK_OFFSET(0xD33F8C0)
#define PFEMGGAFOFM_GETPROXIES_OFFSET UNITYSDK_OFFSET(0xD33F950)
#define PFEMGGAFOFM_GETPROXY_OFFSET UNITYSDK_OFFSET(0xD33FAA0)
#define PFEMGGAFOFM_REMOVEPROXY_OFFSET UNITYSDK_OFFSET(0xD33FC10)

namespace offsets {
struct PFEMGGAFOFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82873u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFEEFEAAMPH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD33F8C0u;
    static constexpr ::std::uintptr_t kRva_GetProxies = 0xD33F950u;
    static constexpr int kSlot_GetProxies = 7;
    static constexpr ::std::uintptr_t kRva_GetProxy = 0xD33FAA0u;
    static constexpr int kSlot_GetProxy = 8;
    static constexpr ::std::uintptr_t kRva_RemoveProxy = 0xD33FC10u;
    static constexpr int kSlot_RemoveProxy = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFEMGGAFOFM_TypeDefinitionIndex = 82873u;
#pragma pack(push, 1)
class PFEMGGAFOFM : public ::NJMLJBNICND {
public:
    ::DLECIKAMKEG* GFEEFEAAMPH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD33F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DLECIKAMKEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEMGGAFOFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEMGGAFOFM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProxies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProxies { static constexpr ::std::uintptr_t rva = 0xD33F950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetProxies"; using Fn = Fn_GetProxies; };
    ::Il2CppObject* GetProxies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEMGGAFOFM_GETPROXIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEMGGAFOFM_GETPROXIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetProxies() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetProxy = ::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProxy { static constexpr ::std::uintptr_t rva = 0xD33FAA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetProxy"; using Fn = Fn_GetProxy; };
    ::RPG::Client::Prop::DuelChimeraProxy* GetProxy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEMGGAFOFM_GETPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEMGGAFOFM_GETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Prop::DuelChimeraProxy* CallVirtual_GetProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::DuelChimeraProxy*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_RemoveProxy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveProxy { static constexpr ::std::uintptr_t rva = 0xD33FC10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RemoveProxy"; using Fn = Fn_RemoveProxy; };
    ::System::Void RemoveProxy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFEMGGAFOFM_REMOVEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFEMGGAFOFM_REMOVEPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFEMGGAFOFM) == 0x20, "PFEMGGAFOFM size mismatch");
static_assert(offsetof(PFEMGGAFOFM, GFEEFEAAMPH) == 0x18, "PFEMGGAFOFM.GFEEFEAAMPH offset mismatch");
UNITYSDK_DIAG_POP
