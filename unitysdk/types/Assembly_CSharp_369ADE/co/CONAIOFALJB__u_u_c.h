#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONAIOFALJB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2EE910)
#define CONAIOFALJB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EE950)
#define CONAIOFALJB_U_U_C_ISFOCUSEDASOBSERVABLE_B_5_0_OFFSET UNITYSDK_OFFSET(0xF2EE960)

namespace offsets {
struct CONAIOFALJB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51818u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x14320u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x14328u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2EE910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2EE950u;
    static constexpr ::std::uintptr_t kRva_m_IsFocusedAsObservable_b_u_5_0 = 0xF2EE960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CONAIOFALJB__u_u_c_TypeDefinitionIndex = 51818u;
#pragma pack(push, 1)
class CONAIOFALJB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CONAIOFALJB__u_u_c_TypeDefinitionIndex, 0x14320u));
    }
    [[nodiscard]] static ::CONAIOFALJB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CONAIOFALJB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CONAIOFALJB__u_u_c_TypeDefinitionIndex, 0x14328u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2EE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONAIOFALJB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONAIOFALJB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2EE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONAIOFALJB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONAIOFALJB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFocusedAsObservable_b_u_5_0 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IsFocusedAsObservable_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF2EE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsFocusedAsObservable>b__5_0"; using Fn = Fn_m_IsFocusedAsObservable_b_u_5_0; };
    ::Il2CppObject* m_IsFocusedAsObservable_b_u_5_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONAIOFALJB_U_U_C_ISFOCUSEDASOBSERVABLE_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONAIOFALJB_U_U_C_ISFOCUSEDASOBSERVABLE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CONAIOFALJB__u_u_c) == 0x10, "CONAIOFALJB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
