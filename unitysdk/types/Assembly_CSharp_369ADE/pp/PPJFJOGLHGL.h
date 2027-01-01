#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPJFJOGLHGL_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F06F0)
#define PPJFJOGLHGL_GET_CURRENTPERFORMFORTASK_OFFSET UNITYSDK_OFFSET(0xD4F03E0)
#define PPJFJOGLHGL_SET_CURRENTPERFORMFORTASK_OFFSET UNITYSDK_OFFSET(0xD4F03F0)
#define PPJFJOGLHGL_BFEBJFGONMF_OFFSET UNITYSDK_OFFSET(0xD4F0400)
#define PPJFJOGLHGL_BFLNFMEGCPE_OFFSET UNITYSDK_OFFSET(0xD4F04A0)

namespace offsets {
struct PPJFJOGLHGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLCHDCHBCAL = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_CurrentPerformForTask_k_u_BackingField = 0x19B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F06F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerformForTask = 0xD4F03E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPerformForTask = 0xD4F03F0u;
    static constexpr ::std::uintptr_t kRva_BFEBJFGONMF = 0xD4F0400u;
    static constexpr ::std::uintptr_t kRva_BFLNFMEGCPE = 0xD4F04A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPJFJOGLHGL_TypeDefinitionIndex = 85496u;
#pragma pack(push, 1)
class PPJFJOGLHGL : public ::Il2CppObject {
public:
    ::System::String* NLCHDCHBCAL; // 0x10
    ::PHCOGNHOOJP* DLNIGFGLPLJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel** StaticGet_m_CurrentPerformForTask_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel**>(::Il2CppClass::GetStaticFieldFromIndex(PPJFJOGLHGL_TypeDefinitionIndex, 0x19B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJFJOGLHGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJFJOGLHGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerformForTask = ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentPerformForTask { static constexpr ::std::uintptr_t rva = 0xD4F03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerformForTask"; using Fn = Fn_get_CurrentPerformForTask; };
    static ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* get_CurrentPerformForTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJFJOGLHGL_GET_CURRENTPERFORMFORTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJFJOGLHGL_GET_CURRENTPERFORMFORTASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentPerformForTask = ::System::Void (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel*, const ::MethodInfo*);
    struct Hook_set_CurrentPerformForTask { static constexpr ::std::uintptr_t rva = 0xD4F03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPerformForTask"; using Fn = Fn_set_CurrentPerformForTask; };
    static ::System::Void set_CurrentPerformForTask(::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJFJOGLHGL_SET_CURRENTPERFORMFORTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJFJOGLHGL_SET_CURRENTPERFORMFORTASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BFEBJFGONMF = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BFEBJFGONMF { static constexpr ::std::uintptr_t rva = 0xD4F0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEBJFGONMF"; using Fn = Fn_BFEBJFGONMF; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* BFEBJFGONMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJFJOGLHGL_BFEBJFGONMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJFJOGLHGL_BFEBJFGONMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFLNFMEGCPE = ::System::Void (*)(void*, ::System::String*, ::PCCJNGOCLKD*, const ::MethodInfo*);
    struct Hook_BFLNFMEGCPE { static constexpr ::std::uintptr_t rva = 0xD4F04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLNFMEGCPE"; using Fn = Fn_BFLNFMEGCPE; };
    ::System::Void BFLNFMEGCPE(::System::String* a1, ::PCCJNGOCLKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJFJOGLHGL_BFLNFMEGCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::PCCJNGOCLKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJFJOGLHGL_BFLNFMEGCPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPJFJOGLHGL) == 0x20, "PPJFJOGLHGL size mismatch");
static_assert(offsetof(PPJFJOGLHGL, NLCHDCHBCAL) == 0x10, "PPJFJOGLHGL.NLCHDCHBCAL offset mismatch");
static_assert(offsetof(PPJFJOGLHGL, DLNIGFGLPLJ) == 0x18, "PPJFJOGLHGL.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
