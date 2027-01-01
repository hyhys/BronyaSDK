#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEFBPFHFOOE_CCTOR_OFFSET UNITYSDK_OFFSET(0xC635170)
#define LEFBPFHFOOE_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xC634EF0)

namespace offsets {
struct LEFBPFHFOOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88387u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EBEKFJIIIFJ = 0x60F60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC635170u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0xC634EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEFBPFHFOOE_TypeDefinitionIndex = 88387u;
#pragma pack(push, 1)
class LEFBPFHFOOE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::ODENMFMNMDF*>** StaticGet_EBEKFJIIIFJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::ODENMFMNMDF*>**>(::Il2CppClass::GetStaticFieldFromIndex(LEFBPFHFOOE_TypeDefinitionIndex, 0x60F60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC635170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFBPFHFOOE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFBPFHFOOE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::MCDOIAPPMBF* (*)(::RPG::GameCore::MiParameterConfigBase*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0xC634EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    static ::MCDOIAPPMBF* BEJAJNEFHIB(::RPG::GameCore::MiParameterConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFBPFHFOOE_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDOIAPPMBF* (*)(::RPG::GameCore::MiParameterConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFBPFHFOOE_BEJAJNEFHIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEFBPFHFOOE) == 0x10, "LEFBPFHFOOE size mismatch");
UNITYSDK_DIAG_POP
