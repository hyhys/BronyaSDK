#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEGHEKIEBDD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0497B0)
#define JEGHEKIEBDD_AHMCGDLMMLM_OFFSET UNITYSDK_OFFSET(0xC0490C0)
#define JEGHEKIEBDD_JLPDLBCBJNN_OFFSET UNITYSDK_OFFSET(0xC049440)

namespace offsets {
struct JEGHEKIEBDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80748u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EFKAFBDADME = 0x78A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0497B0u;
    static constexpr ::std::uintptr_t kRva_AHMCGDLMMLM = 0xC0490C0u;
    static constexpr ::std::uintptr_t kRva_JLPDLBCBJNN = 0xC049440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEGHEKIEBDD_TypeDefinitionIndex = 80748u;
#pragma pack(push, 1)
class JEGHEKIEBDD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt16>** StaticGet_EFKAFBDADME() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt16>**>(::Il2CppClass::GetStaticFieldFromIndex(JEGHEKIEBDD_TypeDefinitionIndex, 0x78A30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0497B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGHEKIEBDD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGHEKIEBDD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AHMCGDLMMLM = ::System::UInt16 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHMCGDLMMLM { static constexpr ::std::uintptr_t rva = 0xC0490C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMCGDLMMLM"; using Fn = Fn_AHMCGDLMMLM; };
    static ::System::UInt16 AHMCGDLMMLM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGHEKIEBDD_AHMCGDLMMLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGHEKIEBDD_AHMCGDLMMLM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLPDLBCBJNN = ::System::Void (*)(::System::Int32, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JLPDLBCBJNN { static constexpr ::std::uintptr_t rva = 0xC049440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPDLBCBJNN"; using Fn = Fn_JLPDLBCBJNN; };
    static ::System::Void JLPDLBCBJNN(::System::Int32 a1, ::System::UInt16 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGHEKIEBDD_JLPDLBCBJNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGHEKIEBDD_JLPDLBCBJNN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEGHEKIEBDD) == 0x10, "JEGHEKIEBDD size mismatch");
UNITYSDK_DIAG_POP
