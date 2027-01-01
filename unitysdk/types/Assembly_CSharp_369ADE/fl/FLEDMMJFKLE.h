#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ip/IPDFOCPPAHN.h"

#define FLEDMMJFKLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1728CE20)
#define FLEDMMJFKLE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1728CEA0)
#define FLEDMMJFKLE_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x1728CEE0)
#define FLEDMMJFKLE_LGOCFIEODJA_OFFSET UNITYSDK_OFFSET(0x1728CF20)
#define FLEDMMJFKLE_DBCOBABPCOO_OFFSET UNITYSDK_OFFSET(0x1728D140)
#define FLEDMMJFKLE_NNNGFJMFLON_OFFSET UNITYSDK_OFFSET(0x1728D260)
#define FLEDMMJFKLE_DJCBGDDOLBL_OFFSET UNITYSDK_OFFSET(0x1728D3F0)
#define FLEDMMJFKLE_PDOKCIFFKIC_OFFSET UNITYSDK_OFFSET(0x1728D510)

namespace offsets {
struct FLEDMMJFKLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOHPIBKEHBL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728CE20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1728CEA0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x1728CEE0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_LGOCFIEODJA = 0x1728CF20u;
    static constexpr int kSlot_LGOCFIEODJA = 6;
    static constexpr ::std::uintptr_t kRva_DBCOBABPCOO = 0x1728D140u;
    static constexpr int kSlot_DBCOBABPCOO = 7;
    static constexpr ::std::uintptr_t kRva_NNNGFJMFLON = 0x1728D260u;
    static constexpr int kSlot_NNNGFJMFLON = 8;
    static constexpr ::std::uintptr_t kRva_DJCBGDDOLBL = 0x1728D3F0u;
    static constexpr int kSlot_DJCBGDDOLBL = 9;
    static constexpr ::std::uintptr_t kRva_PDOKCIFFKIC = 0x1728D510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLEDMMJFKLE_TypeDefinitionIndex = 59738u;
#pragma pack(push, 1)
class FLEDMMJFKLE : public ::IPDFOCPPAHN {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::SceneTV*>* KOHPIBKEHBL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEDMMJFKLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEDMMJFKLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1728CEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEDMMJFKLE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEDMMJFKLE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x1728CEE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEDMMJFKLE_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEDMMJFKLE_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LGOCFIEODJA = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LGOCFIEODJA { static constexpr ::std::uintptr_t rva = 0x1728CF20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LGOCFIEODJA"; using Fn = Fn_LGOCFIEODJA; };
    ::System::Void LGOCFIEODJA(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEDMMJFKLE_LGOCFIEODJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEDMMJFKLE_LGOCFIEODJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGOCFIEODJA(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DBCOBABPCOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBCOBABPCOO { static constexpr ::std::uintptr_t rva = 0x1728D140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DBCOBABPCOO"; using Fn = Fn_DBCOBABPCOO; };
    ::System::Void DBCOBABPCOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEDMMJFKLE_DBCOBABPCOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEDMMJFKLE_DBCOBABPCOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DBCOBABPCOO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NNNGFJMFLON = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NNNGFJMFLON { static constexpr ::std::uintptr_t rva = 0x1728D260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NNNGFJMFLON"; using Fn = Fn_NNNGFJMFLON; };
    ::System::Void NNNGFJMFLON(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEDMMJFKLE_NNNGFJMFLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEDMMJFKLE_NNNGFJMFLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNNGFJMFLON(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DJCBGDDOLBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJCBGDDOLBL { static constexpr ::std::uintptr_t rva = 0x1728D3F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DJCBGDDOLBL"; using Fn = Fn_DJCBGDDOLBL; };
    ::System::Void DJCBGDDOLBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEDMMJFKLE_DJCBGDDOLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEDMMJFKLE_DJCBGDDOLBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DJCBGDDOLBL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PDOKCIFFKIC = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_PDOKCIFFKIC { static constexpr ::std::uintptr_t rva = 0x1728D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOKCIFFKIC"; using Fn = Fn_PDOKCIFFKIC; };
    ::System::Void PDOKCIFFKIC(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEDMMJFKLE_PDOKCIFFKIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEDMMJFKLE_PDOKCIFFKIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLEDMMJFKLE) == 0x20, "FLEDMMJFKLE size mismatch");
static_assert(offsetof(FLEDMMJFKLE, KOHPIBKEHBL) == 0x18, "FLEDMMJFKLE.KOHPIBKEHBL offset mismatch");
UNITYSDK_DIAG_POP
