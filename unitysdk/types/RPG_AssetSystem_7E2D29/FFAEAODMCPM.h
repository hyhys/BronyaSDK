#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFAEAODMCPM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E43C6B0)
#define FFAEAODMCPM_FIBHKCHBENJ_OFFSET UNITYSDK_OFFSET(0x1E43CAE0)
#define FFAEAODMCPM_JCIHMJGKNGG_OFFSET UNITYSDK_OFFSET(0x1E43CD30)

namespace offsets {
struct FFAEAODMCPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KHLENHHIBDO = 0x48240u;
    static constexpr ::std::uint32_t kStatic_MLHMJBOPHCC = 0x48248u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E43C6B0u;
    static constexpr ::std::uintptr_t kRva_FIBHKCHBENJ = 0x1E43CAE0u;
    static constexpr ::std::uintptr_t kRva_JCIHMJGKNGG = 0x1E43CD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFAEAODMCPM_TypeDefinitionIndex = 43193u;
#pragma pack(push, 1)
class FFAEAODMCPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::Int32>** StaticGet_KHLENHHIBDO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(FFAEAODMCPM_TypeDefinitionIndex, 0x48240u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Type*>** StaticGet_MLHMJBOPHCC() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(FFAEAODMCPM_TypeDefinitionIndex, 0x48248u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E43C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAEAODMCPM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAEAODMCPM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FIBHKCHBENJ = ::System::Int32 (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FIBHKCHBENJ { static constexpr ::std::uintptr_t rva = 0x1E43CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIBHKCHBENJ"; using Fn = Fn_FIBHKCHBENJ; };
    static ::System::Int32 FIBHKCHBENJ(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAEAODMCPM_FIBHKCHBENJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAEAODMCPM_FIBHKCHBENJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JCIHMJGKNGG = ::System::Type* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JCIHMJGKNGG { static constexpr ::std::uintptr_t rva = 0x1E43CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCIHMJGKNGG"; using Fn = Fn_JCIHMJGKNGG; };
    static ::System::Type* JCIHMJGKNGG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAEAODMCPM_JCIHMJGKNGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAEAODMCPM_JCIHMJGKNGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFAEAODMCPM) == 0x10, "FFAEAODMCPM size mismatch");
UNITYSDK_DIAG_POP
