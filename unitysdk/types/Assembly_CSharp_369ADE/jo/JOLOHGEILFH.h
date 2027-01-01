#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOLOHGEILFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C5090)
#define JOLOHGEILFH_AFDPHIEAGPC_OFFSET UNITYSDK_OFFSET(0xC1C4760)
#define JOLOHGEILFH_LOGCHOFEDMC_OFFSET UNITYSDK_OFFSET(0xC1C48B0)
#define JOLOHGEILFH_DPAPDILDIHM_OFFSET UNITYSDK_OFFSET(0xC1C4BE0)
#define JOLOHGEILFH_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC1C4BF0)
#define JOLOHGEILFH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC1C4CB0)
#define JOLOHGEILFH_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1C4E40)
#define JOLOHGEILFH_FJINMDCADOJ_OFFSET UNITYSDK_OFFSET(0xC1C4EA0)
#define JOLOHGEILFH_IHEFKMIMGMB_OFFSET UNITYSDK_OFFSET(0xC1C4F30)
#define JOLOHGEILFH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC1C4F80)
#define JOLOHGEILFH_APGEIPBCJOK_OFFSET UNITYSDK_OFFSET(0xC1C5020)

namespace offsets {
struct JOLOHGEILFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81243u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x10u;
    static constexpr ::std::size_t kField_IMEPGKKCOMD = 0x18u;
    static constexpr ::std::size_t kField_EENKEBPDHCN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C5090u;
    static constexpr ::std::uintptr_t kRva_AFDPHIEAGPC = 0xC1C4760u;
    static constexpr int kSlot_AFDPHIEAGPC = 4;
    static constexpr ::std::uintptr_t kRva_LOGCHOFEDMC = 0xC1C48B0u;
    static constexpr int kSlot_LOGCHOFEDMC = 5;
    static constexpr ::std::uintptr_t kRva_DPAPDILDIHM = 0xC1C4BE0u;
    static constexpr int kSlot_DPAPDILDIHM = 6;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC1C4BF0u;
    static constexpr int kSlot_MLMGEFIOION = 7;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC1C4CB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC1C4E40u;
    static constexpr int kSlot_Clear = 12;
    static constexpr ::std::uintptr_t kRva_FJINMDCADOJ = 0xC1C4EA0u;
    static constexpr int kSlot_FJINMDCADOJ = 8;
    static constexpr ::std::uintptr_t kRva_IHEFKMIMGMB = 0xC1C4F30u;
    static constexpr int kSlot_IHEFKMIMGMB = 9;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC1C4F80u;
    static constexpr int kSlot_JLANKNHFKCN = 10;
    static constexpr ::std::uintptr_t kRva_APGEIPBCJOK = 0xC1C5020u;
    static constexpr int kSlot_APGEIPBCJOK = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOLOHGEILFH_TypeDefinitionIndex = 81243u;
#pragma pack(push, 1)
class JOLOHGEILFH : public ::Il2CppObject {
public:
    ::Entitas::IEntity* KAKEIDJDNHJ; // 0x10
    ::EOOAMCPDPCE* IMEPGKKCOMD; // 0x18
    ::RPG::GameCore::GameEntity* EENKEBPDHCN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFDPHIEAGPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AFDPHIEAGPC { static constexpr ::std::uintptr_t rva = 0xC1C4760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AFDPHIEAGPC"; using Fn = Fn_AFDPHIEAGPC; };
    ::System::Boolean AFDPHIEAGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_AFDPHIEAGPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_AFDPHIEAGPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AFDPHIEAGPC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LOGCHOFEDMC = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LOGCHOFEDMC { static constexpr ::std::uintptr_t rva = 0xC1C48B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LOGCHOFEDMC"; using Fn = Fn_LOGCHOFEDMC; };
    ::UnityEngine::GameObject* LOGCHOFEDMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_LOGCHOFEDMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_LOGCHOFEDMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_LOGCHOFEDMC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DPAPDILDIHM = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DPAPDILDIHM { static constexpr ::std::uintptr_t rva = 0xC1C4BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DPAPDILDIHM"; using Fn = Fn_DPAPDILDIHM; };
    ::UnityEngine::GameObject* DPAPDILDIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_DPAPDILDIHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_DPAPDILDIHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_DPAPDILDIHM() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC1C4BF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Entitas::IEntity*, ::GLAKFODMCPH*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC1C4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Entitas::IEntity* a1, ::GLAKFODMCPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::GLAKFODMCPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC1C4E40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FJINMDCADOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJINMDCADOJ { static constexpr ::std::uintptr_t rva = 0xC1C4EA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FJINMDCADOJ"; using Fn = Fn_FJINMDCADOJ; };
    ::System::Void FJINMDCADOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_FJINMDCADOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_FJINMDCADOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJINMDCADOJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IHEFKMIMGMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHEFKMIMGMB { static constexpr ::std::uintptr_t rva = 0xC1C4F30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IHEFKMIMGMB"; using Fn = Fn_IHEFKMIMGMB; };
    ::System::Void IHEFKMIMGMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_IHEFKMIMGMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_IHEFKMIMGMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IHEFKMIMGMB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC1C4F80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_APGEIPBCJOK = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_APGEIPBCJOK { static constexpr ::std::uintptr_t rva = 0xC1C5020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "APGEIPBCJOK"; using Fn = Fn_APGEIPBCJOK; };
    ::System::Void APGEIPBCJOK(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOLOHGEILFH_APGEIPBCJOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOLOHGEILFH_APGEIPBCJOK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_APGEIPBCJOK(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOLOHGEILFH) == 0x28, "JOLOHGEILFH size mismatch");
static_assert(offsetof(JOLOHGEILFH, KAKEIDJDNHJ) == 0x10, "JOLOHGEILFH.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(JOLOHGEILFH, IMEPGKKCOMD) == 0x18, "JOLOHGEILFH.IMEPGKKCOMD offset mismatch");
static_assert(offsetof(JOLOHGEILFH, EENKEBPDHCN) == 0x20, "JOLOHGEILFH.EENKEBPDHCN offset mismatch");
UNITYSDK_DIAG_POP
