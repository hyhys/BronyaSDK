#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDD64CE0)
#define CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS4_0_ISBLINDBOXPETBYID_B_0_OFFSET UNITYSDK_OFFSET(0xDD64E10)

namespace offsets {
struct CEPJLKLBKPL__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79249u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_petId = 0x10u;
    static constexpr ::std::size_t kField_found = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD64CE0u;
    static constexpr ::std::uintptr_t kRva_m_IsBlindBoxPetById_b_u_0 = 0xDD64E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEPJLKLBKPL__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 79249u;
#pragma pack(push, 1)
class CEPJLKLBKPL__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::UInt32 petId; // 0x10
    ::System::Boolean found; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD64CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsBlindBoxPetById_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsBlindBoxPetById_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDD64E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsBlindBoxPetById>b__0"; using Fn = Fn_m_IsBlindBoxPetById_b_u_0; };
    ::System::Boolean m_IsBlindBoxPetById_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS4_0_ISBLINDBOXPETBYID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEPJLKLBKPL_U_U_C_U_DISPLAYCLASS4_0_ISBLINDBOXPETBYID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEPJLKLBKPL__u_u_c_u_DisplayClass4_0) == 0x18, "CEPJLKLBKPL__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(CEPJLKLBKPL__u_u_c_u_DisplayClass4_0, petId) == 0x10, "CEPJLKLBKPL__u_u_c_u_DisplayClass4_0.petId offset mismatch");
static_assert(offsetof(CEPJLKLBKPL__u_u_c_u_DisplayClass4_0, found) == 0x14, "CEPJLKLBKPL__u_u_c_u_DisplayClass4_0.found offset mismatch");
UNITYSDK_DIAG_POP
