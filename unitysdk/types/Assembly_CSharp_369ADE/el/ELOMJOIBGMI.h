#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGFLBFIKKJG.h"

#define ELOMJOIBGMI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F36E30)
#define ELOMJOIBGMI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16F36DD0)

namespace offsets {
struct ELOMJOIBGMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76871u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F36E30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16F36DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELOMJOIBGMI_TypeDefinitionIndex = 76871u;
#pragma pack(push, 1)
class ELOMJOIBGMI : public ::HGFLBFIKKJG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F36E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELOMJOIBGMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELOMJOIBGMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HGFLBFIKKJG* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16F36DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HGFLBFIKKJG* BPLPBPMEODA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELOMJOIBGMI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGFLBFIKKJG* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELOMJOIBGMI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELOMJOIBGMI) == 0xA0, "ELOMJOIBGMI size mismatch");
UNITYSDK_DIAG_POP
