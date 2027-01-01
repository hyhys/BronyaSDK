#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAMOJOPDBDI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5328C0)
#define LAMOJOPDBDI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E532900)
#define LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_0_OFFSET UNITYSDK_OFFSET(0x1E532910)
#define LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_1_OFFSET UNITYSDK_OFFSET(0x1E532930)
#define LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_2_OFFSET UNITYSDK_OFFSET(0x1E532950)

namespace offsets {
struct LAMOJOPDBDI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43518u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_2 = 0x55AF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55AF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x55B00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x55B08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5328C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E532900u;
    static constexpr ::std::uintptr_t kRva_m_SortExam_b_u_0_0 = 0x1E532910u;
    static constexpr ::std::uintptr_t kRva_m_SortExam_b_u_0_1 = 0x1E532930u;
    static constexpr ::std::uintptr_t kRva_m_SortExam_b_u_0_2 = 0x1E532950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAMOJOPDBDI__u_u_c_TypeDefinitionIndex = 43518u;
#pragma pack(push, 1)
class LAMOJOPDBDI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LAMOJOPDBDI__u_u_c_TypeDefinitionIndex, 0x55AF0u));
    }
    [[nodiscard]] static ::LAMOJOPDBDI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LAMOJOPDBDI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LAMOJOPDBDI__u_u_c_TypeDefinitionIndex, 0x55AF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LAMOJOPDBDI__u_u_c_TypeDefinitionIndex, 0x55B00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LAMOJOPDBDI__u_u_c_TypeDefinitionIndex, 0x55B08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5328C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOJOPDBDI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOJOPDBDI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E532900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOJOPDBDI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOJOPDBDI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortExam_b_u_0_0 = ::System::UInt32 (*)(void*, ::EGBIFFCBKEH*, const ::MethodInfo*);
    struct Hook_m_SortExam_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x1E532910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortExam>b__0_0"; using Fn = Fn_m_SortExam_b_u_0_0; };
    ::System::UInt32 m_SortExam_b_u_0_0(::EGBIFFCBKEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::EGBIFFCBKEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortExam_b_u_0_1 = ::System::Boolean (*)(void*, ::EGBIFFCBKEH*, const ::MethodInfo*);
    struct Hook_m_SortExam_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x1E532930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortExam>b__0_1"; using Fn = Fn_m_SortExam_b_u_0_1; };
    ::System::Boolean m_SortExam_b_u_0_1(::EGBIFFCBKEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EGBIFFCBKEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortExam_b_u_0_2 = ::System::UInt32 (*)(void*, ::EGBIFFCBKEH*, const ::MethodInfo*);
    struct Hook_m_SortExam_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0x1E532950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortExam>b__0_2"; using Fn = Fn_m_SortExam_b_u_0_2; };
    ::System::UInt32 m_SortExam_b_u_0_2(::EGBIFFCBKEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::EGBIFFCBKEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOJOPDBDI_U_U_C_SORTEXAM_B_0_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAMOJOPDBDI__u_u_c) == 0x10, "LAMOJOPDBDI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
