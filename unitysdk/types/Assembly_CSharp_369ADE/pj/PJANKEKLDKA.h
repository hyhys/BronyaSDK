#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJANKEKLDKA_KPLLACOKKKL_OFFSET UNITYSDK_OFFSET(0xD3BF210)
#define PJANKEKLDKA_KPLLACOKKKL_OFFSET_2 UNITYSDK_OFFSET(0xD3BF4C0)
#define PJANKEKLDKA_KEIJKAPOEOE_OFFSET_2 UNITYSDK_OFFSET(0xD3BF530)

namespace offsets {
struct PJANKEKLDKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51619u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KPLLACOKKKL = 0xD3BF210u;
    static constexpr ::std::uintptr_t kRva_KPLLACOKKKL_2 = 0xD3BF4C0u;
    static constexpr ::std::uintptr_t kRva_KEIJKAPOEOE_2 = 0xD3BF530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJANKEKLDKA_TypeDefinitionIndex = 51619u;
#pragma pack(push, 1)
class PJANKEKLDKA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPLLACOKKKL = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_KPLLACOKKKL { static constexpr ::std::uintptr_t rva = 0xD3BF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLLACOKKKL"; using Fn = Fn_KPLLACOKKKL; };
    static ::System::Type* KPLLACOKKKL(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJANKEKLDKA_KPLLACOKKKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJANKEKLDKA_KPLLACOKKKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPLLACOKKKL_2 = ::System::Type* (*)(::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_KPLLACOKKKL_2 { static constexpr ::std::uintptr_t rva = 0xD3BF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLLACOKKKL"; using Fn = Fn_KPLLACOKKKL_2; };
    static ::System::Type* KPLLACOKKKL_2(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJANKEKLDKA_KPLLACOKKKL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJANKEKLDKA_KPLLACOKKKL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KEIJKAPOEOE_2 = ::System::Boolean (*)(::Sofa::BaseSofaControl*, ::System::Type*, const ::MethodInfo*);
    struct Hook_KEIJKAPOEOE_2 { static constexpr ::std::uintptr_t rva = 0xD3BF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEIJKAPOEOE"; using Fn = Fn_KEIJKAPOEOE_2; };
    static ::System::Boolean KEIJKAPOEOE_2(::Sofa::BaseSofaControl* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJANKEKLDKA_KEIJKAPOEOE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Sofa::BaseSofaControl*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJANKEKLDKA_KEIJKAPOEOE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJANKEKLDKA) == 0x10, "PJANKEKLDKA size mismatch");
UNITYSDK_DIAG_POP
