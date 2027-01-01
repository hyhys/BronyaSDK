#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE91570)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFE915B0)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_SETGRIDITEMS_B_36_0_OFFSET UNITYSDK_OFFSET(0xFE915C0)

namespace SuperScrollView {
namespace offsets {
struct LoopFlexibleGridView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1AD30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x1AD38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE91570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE915B0u;
    static constexpr ::std::uintptr_t kRva_m_SetGridItems_b_u_36_0 = 0xFE915C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopFlexibleGridView__u_u_c_TypeDefinitionIndex = 49521u;
#pragma pack(push, 1)
class LoopFlexibleGridView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SuperScrollView::LoopFlexibleGridView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::SuperScrollView::LoopFlexibleGridView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LoopFlexibleGridView__u_u_c_TypeDefinitionIndex, 0x1AD30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LoopFlexibleGridView__u_u_c_TypeDefinitionIndex, 0x1AD38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE91570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE915B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetGridItems_b_u_36_0 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_SetGridItems_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xFE915C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetGridItems>b__36_0"; using Fn = Fn_m_SetGridItems_b_u_36_0; };
    ::System::Void m_SetGridItems_b_u_36_0(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_SETGRIDITEMS_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_SETGRIDITEMS_B_36_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopFlexibleGridView__u_u_c) == 0x10, "LoopFlexibleGridView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
