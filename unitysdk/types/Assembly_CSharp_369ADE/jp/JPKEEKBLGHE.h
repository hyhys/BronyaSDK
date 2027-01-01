#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define JPKEEKBLGHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E45E0)
#define JPKEEKBLGHE_DNDDLHHOIEO_OFFSET UNITYSDK_OFFSET(0xC1E45F0)
#define JPKEEKBLGHE_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0xC1E4790)
#define JPKEEKBLGHE_HKDNHLPLDDG_OFFSET UNITYSDK_OFFSET(0xC1E4670)
#define JPKEEKBLGHE_DBIABJEIINF_OFFSET UNITYSDK_OFFSET(0xC1E4990)

namespace offsets {
struct JPKEEKBLGHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76470u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABDKNDNCAEA = 0x10u;
    static constexpr ::std::size_t kField_JNADKPFJLPM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E45E0u;
    static constexpr ::std::uintptr_t kRva_DNDDLHHOIEO = 0xC1E45F0u;
    static constexpr int kSlot_DNDDLHHOIEO = 8;
    static constexpr ::std::uintptr_t kRva_OnEnterBegin = 0xC1E4790u;
    static constexpr int kSlot_OnEnterBegin = 6;
    static constexpr ::std::uintptr_t kRva_HKDNHLPLDDG = 0xC1E4670u;
    static constexpr ::std::uintptr_t kRva_DBIABJEIINF = 0xC1E4990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKEEKBLGHE_TypeDefinitionIndex = 76470u;
#pragma pack(push, 1)
class JPKEEKBLGHE : public ::HFACHPPOANI {
public:
    ::RPG::Client::UIController* ABDKNDNCAEA; // 0x10
    ::System::UInt32 JNADKPFJLPM; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKEEKBLGHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKEEKBLGHE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNDDLHHOIEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNDDLHHOIEO { static constexpr ::std::uintptr_t rva = 0xC1E45F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DNDDLHHOIEO"; using Fn = Fn_DNDDLHHOIEO; };
    ::System::Void DNDDLHHOIEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKEEKBLGHE_DNDDLHHOIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKEEKBLGHE_DNDDLHHOIEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DNDDLHHOIEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnterBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterBegin { static constexpr ::std::uintptr_t rva = 0xC1E4790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnterBegin"; using Fn = Fn_OnEnterBegin; };
    ::System::Void OnEnterBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKEEKBLGHE_ONENTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKEEKBLGHE_ONENTERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HKDNHLPLDDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKDNHLPLDDG { static constexpr ::std::uintptr_t rva = 0xC1E4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDNHLPLDDG"; using Fn = Fn_HKDNHLPLDDG; };
    ::System::Void HKDNHLPLDDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKEEKBLGHE_HKDNHLPLDDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKEEKBLGHE_HKDNHLPLDDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBIABJEIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBIABJEIINF { static constexpr ::std::uintptr_t rva = 0xC1E4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBIABJEIINF"; using Fn = Fn_DBIABJEIINF; };
    ::System::Void DBIABJEIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKEEKBLGHE_DBIABJEIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKEEKBLGHE_DBIABJEIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKEEKBLGHE) == 0x20, "JPKEEKBLGHE size mismatch");
static_assert(offsetof(JPKEEKBLGHE, ABDKNDNCAEA) == 0x10, "JPKEEKBLGHE.ABDKNDNCAEA offset mismatch");
static_assert(offsetof(JPKEEKBLGHE, JNADKPFJLPM) == 0x18, "JPKEEKBLGHE.JNADKPFJLPM offset mismatch");
UNITYSDK_DIAG_POP
