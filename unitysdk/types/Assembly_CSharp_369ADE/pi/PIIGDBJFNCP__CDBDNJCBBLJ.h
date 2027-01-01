#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIIGDBJFNCP_CDBDNJCBBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3AD6A0)
#define PIIGDBJFNCP_CDBDNJCBBLJ_GETKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xD3AE200)
#define PIIGDBJFNCP_CDBDNJCBBLJ_GETHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD3AE250)
#define PIIGDBJFNCP_CDBDNJCBBLJ_IKKHEEOPKKL_OFFSET UNITYSDK_OFFSET(0xD3AE300)
#define PIIGDBJFNCP_CDBDNJCBBLJ_GETREDIRECTINFO_OFFSET UNITYSDK_OFFSET(0xD3AE4D0)

namespace offsets {
struct PIIGDBJFNCP__CDBDNJCBBLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58293u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNAJEHBCCJP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3AD6A0u;
    static constexpr ::std::uintptr_t kRva_GetKillProgress = 0xD3AE200u;
    static constexpr int kSlot_GetKillProgress = 4;
    static constexpr ::std::uintptr_t kRva_GetHPProgress = 0xD3AE250u;
    static constexpr int kSlot_GetHPProgress = 5;
    static constexpr ::std::uintptr_t kRva_IKKHEEOPKKL = 0xD3AE300u;
    static constexpr ::std::uintptr_t kRva_GetRedirectInfo = 0xD3AE4D0u;
    static constexpr int kSlot_GetRedirectInfo = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIIGDBJFNCP__CDBDNJCBBLJ_TypeDefinitionIndex = 58293u;
#pragma pack(push, 1)
class PIIGDBJFNCP__CDBDNJCBBLJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* JNAJEHBCCJP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3AD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIGDBJFNCP_CDBDNJCBBLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIGDBJFNCP_CDBDNJCBBLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKillProgress = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetKillProgress { static constexpr ::std::uintptr_t rva = 0xD3AE200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetKillProgress"; using Fn = Fn_GetKillProgress; };
    ::System::UInt32 GetKillProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIGDBJFNCP_CDBDNJCBBLJ_GETKILLPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIGDBJFNCP_CDBDNJCBBLJ_GETKILLPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetKillProgress(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHPProgress = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHPProgress { static constexpr ::std::uintptr_t rva = 0xD3AE250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHPProgress"; using Fn = Fn_GetHPProgress; };
    ::System::UInt32 GetHPProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIGDBJFNCP_CDBDNJCBBLJ_GETHPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIGDBJFNCP_CDBDNJCBBLJ_GETHPPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetHPProgress(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IKKHEEOPKKL = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKKHEEOPKKL { static constexpr ::std::uintptr_t rva = 0xD3AE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKKHEEOPKKL"; using Fn = Fn_IKKHEEOPKKL; };
    ::System::UInt32 IKKHEEOPKKL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIGDBJFNCP_CDBDNJCBBLJ_IKKHEEOPKKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIGDBJFNCP_CDBDNJCBBLJ_IKKHEEOPKKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRedirectInfo = ::HGANMGEOOCC* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetRedirectInfo { static constexpr ::std::uintptr_t rva = 0xD3AE4D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetRedirectInfo"; using Fn = Fn_GetRedirectInfo; };
    ::HGANMGEOOCC* GetRedirectInfo(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIGDBJFNCP_CDBDNJCBBLJ_GETREDIRECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGANMGEOOCC* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIGDBJFNCP_CDBDNJCBBLJ_GETREDIRECTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGANMGEOOCC* CallVirtual_GetRedirectInfo(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::HGANMGEOOCC*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIIGDBJFNCP__CDBDNJCBBLJ) == 0x18, "PIIGDBJFNCP__CDBDNJCBBLJ size mismatch");
static_assert(offsetof(PIIGDBJFNCP__CDBDNJCBBLJ, JNAJEHBCCJP) == 0x10, "PIIGDBJFNCP__CDBDNJCBBLJ.JNAJEHBCCJP offset mismatch");
UNITYSDK_DIAG_POP
