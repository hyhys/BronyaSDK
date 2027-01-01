#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAPNGJEIJOL_CTOR_OFFSET UNITYSDK_OFFSET(0xD7A26A0)
#define CAPNGJEIJOL_IFJKJJGKFEG_OFFSET UNITYSDK_OFFSET(0xD7A26B0)
#define CAPNGJEIJOL_KNANGHAGDAK_OFFSET UNITYSDK_OFFSET(0xD7A2770)
#define CAPNGJEIJOL_CFDDHACMPEM_OFFSET UNITYSDK_OFFSET(0xD7A2860)
#define CAPNGJEIJOL_IJKPJINOHHF_OFFSET UNITYSDK_OFFSET(0xD7A2950)
#define CAPNGJEIJOL_DLCCBMPEKFA_OFFSET UNITYSDK_OFFSET(0xD7A2A40)
#define CAPNGJEIJOL_KDOELPOACHB_OFFSET UNITYSDK_OFFSET(0xD7A2B10)
#define CAPNGJEIJOL_PPECFHCOMDH_OFFSET UNITYSDK_OFFSET(0xD7A2BD0)

namespace offsets {
struct CAPNGJEIJOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58116u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7A26A0u;
    static constexpr ::std::uintptr_t kRva_IFJKJJGKFEG = 0xD7A26B0u;
    static constexpr ::std::uintptr_t kRva_KNANGHAGDAK = 0xD7A2770u;
    static constexpr ::std::uintptr_t kRva_CFDDHACMPEM = 0xD7A2860u;
    static constexpr ::std::uintptr_t kRva_IJKPJINOHHF = 0xD7A2950u;
    static constexpr ::std::uintptr_t kRva_DLCCBMPEKFA = 0xD7A2A40u;
    static constexpr ::std::uintptr_t kRva_KDOELPOACHB = 0xD7A2B10u;
    static constexpr ::std::uintptr_t kRva_PPECFHCOMDH = 0xD7A2BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAPNGJEIJOL_TypeDefinitionIndex = 58116u;
#pragma pack(push, 1)
class CAPNGJEIJOL : public ::Il2CppObject {
public:
    ::RPG::GameCore::UniversalHotFixTaskConfig* OFKGLJOAMLD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::UniversalHotFixTaskConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7A26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::UniversalHotFixTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPNGJEIJOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UniversalHotFixTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPNGJEIJOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFJKJJGKFEG = ::RPG::GameCore::TargetEvaluator* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IFJKJJGKFEG { static constexpr ::std::uintptr_t rva = 0xD7A26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJKJJGKFEG"; using Fn = Fn_IFJKJJGKFEG; };
    ::RPG::GameCore::TargetEvaluator* IFJKJJGKFEG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPNGJEIJOL_IFJKJJGKFEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TargetEvaluator* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPNGJEIJOL_IFJKJJGKFEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNANGHAGDAK = ::RPG::GameCore::DynamicFloat* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KNANGHAGDAK { static constexpr ::std::uintptr_t rva = 0xD7A2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNANGHAGDAK"; using Fn = Fn_KNANGHAGDAK; };
    ::RPG::GameCore::DynamicFloat* KNANGHAGDAK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPNGJEIJOL_KNANGHAGDAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicFloat* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPNGJEIJOL_KNANGHAGDAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFDDHACMPEM = ::RPG::GameCore::DynamicString* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CFDDHACMPEM { static constexpr ::std::uintptr_t rva = 0xD7A2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDDHACMPEM"; using Fn = Fn_CFDDHACMPEM; };
    ::RPG::GameCore::DynamicString* CFDDHACMPEM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPNGJEIJOL_CFDDHACMPEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicString* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPNGJEIJOL_CFDDHACMPEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJKPJINOHHF = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IJKPJINOHHF { static constexpr ::std::uintptr_t rva = 0xD7A2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJKPJINOHHF"; using Fn = Fn_IJKPJINOHHF; };
    ::System::String* IJKPJINOHHF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPNGJEIJOL_IJKPJINOHHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPNGJEIJOL_IJKPJINOHHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLCCBMPEKFA = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLCCBMPEKFA { static constexpr ::std::uintptr_t rva = 0xD7A2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCCBMPEKFA"; using Fn = Fn_DLCCBMPEKFA; };
    ::System::Boolean DLCCBMPEKFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPNGJEIJOL_DLCCBMPEKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPNGJEIJOL_DLCCBMPEKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDOELPOACHB = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KDOELPOACHB { static constexpr ::std::uintptr_t rva = 0xD7A2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOELPOACHB"; using Fn = Fn_KDOELPOACHB; };
    ::System::Int32 KDOELPOACHB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPNGJEIJOL_KDOELPOACHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPNGJEIJOL_KDOELPOACHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPECFHCOMDH = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PPECFHCOMDH { static constexpr ::std::uintptr_t rva = 0xD7A2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPECFHCOMDH"; using Fn = Fn_PPECFHCOMDH; };
    ::System::UInt32 PPECFHCOMDH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAPNGJEIJOL_PPECFHCOMDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAPNGJEIJOL_PPECFHCOMDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAPNGJEIJOL) == 0x18, "CAPNGJEIJOL size mismatch");
static_assert(offsetof(CAPNGJEIJOL, OFKGLJOAMLD) == 0x10, "CAPNGJEIJOL.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
