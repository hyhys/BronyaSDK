#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANMMOFEEPEP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ih/IHJCOALACON.h"

#define DKBCNADLOGN_CTOR_OFFSET UNITYSDK_OFFSET(0x11046660)
#define DKBCNADLOGN_MAODDEJIDJP_OFFSET UNITYSDK_OFFSET(0x110464E0)
#define DKBCNADLOGN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x11046500)
#define DKBCNADLOGN_CLEAR_OFFSET UNITYSDK_OFFSET(0x110465C0)
#define DKBCNADLOGN_DLHHEKECOHA_OFFSET UNITYSDK_OFFSET(0x11046620)

namespace offsets {
struct DKBCNADLOGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62992u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x10u;
    static constexpr ::std::size_t kField_FBHAJDLBCKO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11046660u;
    static constexpr ::std::uintptr_t kRva_MAODDEJIDJP = 0x110464E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x11046500u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0x110465C0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_DLHHEKECOHA = 0x11046620u;
    static constexpr int kSlot_DLHHEKECOHA = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKBCNADLOGN_TypeDefinitionIndex = 62992u;
#pragma pack(push, 1)
class DKBCNADLOGN : public ::Il2CppObject {
public:
    ::IHJCOALACON AMDDFDJAHCG; // 0x10
    ::ANMMOFEEPEP FBHAJDLBCKO; // 0x38
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11046660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBCNADLOGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBCNADLOGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAODDEJIDJP = ::ANMMOFEEPEP (*)(void*, const ::MethodInfo*);
    struct Hook_MAODDEJIDJP { static constexpr ::std::uintptr_t rva = 0x110464E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAODDEJIDJP"; using Fn = Fn_MAODDEJIDJP; };
    ::ANMMOFEEPEP MAODDEJIDJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBCNADLOGN_MAODDEJIDJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ANMMOFEEPEP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBCNADLOGN_MAODDEJIDJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::ANMMOFEEPEP, ::IHJCOALACON, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x11046500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::ANMMOFEEPEP a1, ::IHJCOALACON a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBCNADLOGN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMMOFEEPEP, ::IHJCOALACON, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBCNADLOGN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::ANMMOFEEPEP a1, ::IHJCOALACON a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x110465C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBCNADLOGN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBCNADLOGN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DLHHEKECOHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLHHEKECOHA { static constexpr ::std::uintptr_t rva = 0x11046620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DLHHEKECOHA"; using Fn = Fn_DLHHEKECOHA; };
    ::System::Void DLHHEKECOHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBCNADLOGN_DLHHEKECOHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBCNADLOGN_DLHHEKECOHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DLHHEKECOHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKBCNADLOGN) == 0x68, "DKBCNADLOGN size mismatch");
static_assert(offsetof(DKBCNADLOGN, AMDDFDJAHCG) == 0x10, "DKBCNADLOGN.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(DKBCNADLOGN, FBHAJDLBCKO) == 0x38, "DKBCNADLOGN.FBHAJDLBCKO offset mismatch");
UNITYSDK_DIAG_POP
