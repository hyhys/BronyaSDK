#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hd/HDHODAPAOMM.h"

#define DGOHBALMJFN_CTOR_OFFSET UNITYSDK_OFFSET(0x103761F0)
#define DGOHBALMJFN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x10376200)
#define DGOHBALMJFN_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x10376240)
#define DGOHBALMJFN_NNNGFJMFLON_OFFSET UNITYSDK_OFFSET(0x10376280)
#define DGOHBALMJFN_DJCBGDDOLBL_OFFSET UNITYSDK_OFFSET(0x10376460)
#define DGOHBALMJFN_HJBIAPFLPAI_OFFSET UNITYSDK_OFFSET(0x103763E0)

namespace offsets {
struct DGOHBALMJFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59739u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIGFMBDOPOH = 0x18u;
    static constexpr ::std::size_t kField_OBGJMDKPNCC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x103761F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x10376200u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x10376240u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_NNNGFJMFLON = 0x10376280u;
    static constexpr int kSlot_NNNGFJMFLON = 6;
    static constexpr ::std::uintptr_t kRva_DJCBGDDOLBL = 0x10376460u;
    static constexpr int kSlot_DJCBGDDOLBL = 7;
    static constexpr ::std::uintptr_t kRva_HJBIAPFLPAI = 0x103763E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGOHBALMJFN_TypeDefinitionIndex = 59739u;
#pragma pack(push, 1)
class DGOHBALMJFN : public ::HDHODAPAOMM {
public:
    ::RPG::Client::MonoWavingBlockControl* GIGFMBDOPOH; // 0x18
    ::std::uint8_t OBGJMDKPNCC[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x103761F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOHBALMJFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOHBALMJFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x10376200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOHBALMJFN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOHBALMJFN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x10376240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOHBALMJFN_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOHBALMJFN_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NNNGFJMFLON = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NNNGFJMFLON { static constexpr ::std::uintptr_t rva = 0x10376280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NNNGFJMFLON"; using Fn = Fn_NNNGFJMFLON; };
    ::System::Void NNNGFJMFLON(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOHBALMJFN_NNNGFJMFLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOHBALMJFN_NNNGFJMFLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNNGFJMFLON(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DJCBGDDOLBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJCBGDDOLBL { static constexpr ::std::uintptr_t rva = 0x10376460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DJCBGDDOLBL"; using Fn = Fn_DJCBGDDOLBL; };
    ::System::Void DJCBGDDOLBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOHBALMJFN_DJCBGDDOLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOHBALMJFN_DJCBGDDOLBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DJCBGDDOLBL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HJBIAPFLPAI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJBIAPFLPAI { static constexpr ::std::uintptr_t rva = 0x103763E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJBIAPFLPAI"; using Fn = Fn_HJBIAPFLPAI; };
    ::System::Void HJBIAPFLPAI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOHBALMJFN_HJBIAPFLPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOHBALMJFN_HJBIAPFLPAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGOHBALMJFN) == 0x28, "DGOHBALMJFN size mismatch");
static_assert(offsetof(DGOHBALMJFN, GIGFMBDOPOH) == 0x18, "DGOHBALMJFN.GIGFMBDOPOH offset mismatch");
static_assert(offsetof(DGOHBALMJFN, OBGJMDKPNCC) == 0x20, "DGOHBALMJFN.OBGJMDKPNCC offset mismatch");
UNITYSDK_DIAG_POP
