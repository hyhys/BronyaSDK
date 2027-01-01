#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKPAHEBOCFF_CTOR_OFFSET UNITYSDK_OFFSET(0x17284A00)
#define FKPAHEBOCFF_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x172849F0)
#define FKPAHEBOCFF_MIOFIFDAPDI_OFFSET UNITYSDK_OFFSET(0x17284A20)

namespace offsets {
struct FKPAHEBOCFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82708u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIIIFMIMLND = 0x10u;
    static constexpr ::std::size_t kField_m_Handle_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17284A00u;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0x172849F0u;
    static constexpr ::std::uintptr_t kRva_MIOFIFDAPDI = 0x17284A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKPAHEBOCFF_TypeDefinitionIndex = 82708u;
#pragma pack(push, 1)
class FKPAHEBOCFF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NIIIFMIMLND; // 0x10
    ::System::Int32 m_Handle_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17284A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPAHEBOCFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPAHEBOCFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Handle = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0x172849F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::System::Int32 get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPAHEBOCFF_GET_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPAHEBOCFF_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIOFIFDAPDI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIOFIFDAPDI { static constexpr ::std::uintptr_t rva = 0x17284A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOFIFDAPDI"; using Fn = Fn_MIOFIFDAPDI; };
    ::System::Boolean MIOFIFDAPDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPAHEBOCFF_MIOFIFDAPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPAHEBOCFF_MIOFIFDAPDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKPAHEBOCFF) == 0x20, "FKPAHEBOCFF size mismatch");
static_assert(offsetof(FKPAHEBOCFF, NIIIFMIMLND) == 0x10, "FKPAHEBOCFF.NIIIFMIMLND offset mismatch");
static_assert(offsetof(FKPAHEBOCFF, m_Handle_k_u_BackingField) == 0x18, "FKPAHEBOCFF.m_Handle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
