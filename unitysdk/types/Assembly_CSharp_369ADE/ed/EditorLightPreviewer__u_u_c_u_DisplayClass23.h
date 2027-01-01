#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define EDITORLIGHTPREVIEWER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCACD0)
#define EDITORLIGHTPREVIEWER_U_U_C_U_DISPLAYCLASS23_0_CHANGEQUALITY_B_0_OFFSET UNITYSDK_OFFSET(0x16FCC900)

namespace offsets {
struct EditorLightPreviewer__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49220u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qf = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCACD0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeQuality_b_u_0 = 0x16FCC900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorLightPreviewer__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 49220u;
#pragma pack(push, 1)
class EditorLightPreviewer__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::RPG::CustomRP::CustomLightQualityFilter qf; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeQuality_b_u_0 = ::System::Boolean (*)(void*, ::ScenenLightManager::LightSetQualityExportData*, const ::MethodInfo*);
    struct Hook_m_ChangeQuality_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16FCC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ChangeQuality>b__0"; using Fn = Fn_m_ChangeQuality_b_u_0; };
    ::System::Boolean m_ChangeQuality_b_u_0(::ScenenLightManager::LightSetQualityExportData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDITORLIGHTPREVIEWER_U_U_C_U_DISPLAYCLASS23_0_CHANGEQUALITY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ScenenLightManager::LightSetQualityExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDITORLIGHTPREVIEWER_U_U_C_U_DISPLAYCLASS23_0_CHANGEQUALITY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorLightPreviewer__u_u_c_u_DisplayClass23_0) == 0x18, "EditorLightPreviewer__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(EditorLightPreviewer__u_u_c_u_DisplayClass23_0, qf) == 0x10, "EditorLightPreviewer__u_u_c_u_DisplayClass23_0.qf offset mismatch");
UNITYSDK_DIAG_POP
