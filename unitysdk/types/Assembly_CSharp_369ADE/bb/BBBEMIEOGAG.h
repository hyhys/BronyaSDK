#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBBEMIEOGAG_CTOR_OFFSET UNITYSDK_OFFSET(0x17964A30)
#define BBBEMIEOGAG_GET_ROW_OFFSET UNITYSDK_OFFSET(0x179649E0)
#define BBBEMIEOGAG_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0x179649F0)

namespace offsets {
struct BBBEMIEOGAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65977u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17964A30u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0x179649E0u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0x179649F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBBEMIEOGAG_TypeDefinitionIndex = 65977u;
#pragma pack(push, 1)
class BBBEMIEOGAG : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelChimeraPresetRow* u_u_Row_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraPresetRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17964A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelChimeraPresetRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBEMIEOGAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelChimeraPresetRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBEMIEOGAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelChimeraPresetRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0x179649E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelChimeraPresetRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBEMIEOGAG_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelChimeraPresetRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBEMIEOGAG_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::GameCore::ChimeraDuelChimeraPresetRow* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0x179649F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    ::RPG::GameCore::ChimeraDuelChimeraPresetRow* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBBEMIEOGAG_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelChimeraPresetRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBBEMIEOGAG_FMHKLHAKMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBBEMIEOGAG) == 0x18, "BBBEMIEOGAG size mismatch");
static_assert(offsetof(BBBEMIEOGAG, u_u_Row_k_u_BackingField) == 0x10, "BBBEMIEOGAG.u_u_Row_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
