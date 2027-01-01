#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHLALEEJOEG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203F56C0)
#define AHLALEEJOEG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x203F56F0)
#define AHLALEEJOEG_U_U_C_CCTOR_B_23_0_OFFSET UNITYSDK_OFFSET(0x203F5700)
#define AHLALEEJOEG_U_U_C_CCTOR_B_23_1_OFFSET UNITYSDK_OFFSET(0x203F5750)
#define AHLALEEJOEG_U_U_C_CCTOR_B_23_2_OFFSET UNITYSDK_OFFSET(0x203F5760)

namespace offsets {
struct AHLALEEJOEG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34914u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2A3A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203F56C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203F56F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_0 = 0x203F5700u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_1 = 0x203F5750u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_23_2 = 0x203F5760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHLALEEJOEG__u_u_c_TypeDefinitionIndex = 34914u;
#pragma pack(push, 1)
class AHLALEEJOEG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AHLALEEJOEG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AHLALEEJOEG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AHLALEEJOEG__u_u_c_TypeDefinitionIndex, 0x2A3A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203F56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLALEEJOEG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLALEEJOEG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203F56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLALEEJOEG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLALEEJOEG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_0 = ::AHLALEEJOEG* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x203F5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_0"; using Fn = Fn_u_u_cctor_b_u_23_0; };
    ::AHLALEEJOEG* u_u_cctor_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLALEEJOEG_U_U_C_CCTOR_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHLALEEJOEG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLALEEJOEG_U_U_C_CCTOR_B_23_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_1 = ::System::Int32 (*)(void*, ::MGJDNGHDIKG, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x203F5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_1"; using Fn = Fn_u_u_cctor_b_u_23_1; };
    ::System::Int32 u_u_cctor_b_u_23_1(::MGJDNGHDIKG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLALEEJOEG_U_U_C_CCTOR_B_23_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MGJDNGHDIKG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLALEEJOEG_U_U_C_CCTOR_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_23_2 = ::MGJDNGHDIKG (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0x203F5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__23_2"; using Fn = Fn_u_u_cctor_b_u_23_2; };
    ::MGJDNGHDIKG u_u_cctor_b_u_23_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLALEEJOEG_U_U_C_CCTOR_B_23_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MGJDNGHDIKG (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLALEEJOEG_U_U_C_CCTOR_B_23_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHLALEEJOEG__u_u_c) == 0x10, "AHLALEEJOEG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
