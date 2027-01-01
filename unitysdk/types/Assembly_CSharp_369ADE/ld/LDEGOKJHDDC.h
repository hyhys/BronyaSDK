#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDEGOKJHDDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC5FEAB0)
#define LDEGOKJHDDC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC5FEB50)
#define LDEGOKJHDDC_BFJMACFPMNK_OFFSET UNITYSDK_OFFSET(0xC5FEC00)
#define LDEGOKJHDDC_FBCGBFGLGOB_OFFSET UNITYSDK_OFFSET(0xC5FEF10)
#define LDEGOKJHDDC_NNAOMIKAIKN_OFFSET UNITYSDK_OFFSET(0xC5FF1A0)
#define LDEGOKJHDDC_HJJAJKHBAFL_OFFSET UNITYSDK_OFFSET(0xC5FF2B0)
#define LDEGOKJHDDC_GET_CURRENTAICONTROLLER_OFFSET UNITYSDK_OFFSET(0xC5FF4C0)
#define LDEGOKJHDDC_SET_CURRENTAICONTROLLER_OFFSET UNITYSDK_OFFSET(0xC5FF4D0)
#define LDEGOKJHDDC_GET_CURRENTAIUID_OFFSET UNITYSDK_OFFSET(0xC5FF4E0)
#define LDEGOKJHDDC_SET_CURRENTAIUID_OFFSET UNITYSDK_OFFSET(0xC5FF4F0)

namespace offsets {
struct LDEGOKJHDDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83779u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentAIController_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OHKFMKFGHNI = 0x18u;
    static constexpr ::std::size_t kField_PDOOIGCLKIB = 0x20u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentAIUid_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5FEAB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC5FEB50u;
    static constexpr ::std::uintptr_t kRva_BFJMACFPMNK = 0xC5FEC00u;
    static constexpr ::std::uintptr_t kRva_FBCGBFGLGOB = 0xC5FEF10u;
    static constexpr ::std::uintptr_t kRva_NNAOMIKAIKN = 0xC5FF1A0u;
    static constexpr ::std::uintptr_t kRva_HJJAJKHBAFL = 0xC5FF2B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAIController = 0xC5FF4C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentAIController = 0xC5FF4D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAIUid = 0xC5FF4E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentAIUid = 0xC5FF4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDEGOKJHDDC_TypeDefinitionIndex = 83779u;
#pragma pack(push, 1)
class LDEGOKJHDDC : public ::Il2CppObject {
public:
    ::CFEFEPIDGKB* m_CurrentAIController_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* OHKFMKFGHNI; // 0x18
    ::OBPMHOLHOHG* PDOOIGCLKIB; // 0x20
    ::ODCELNBAEIB* HOADGOKCPDG; // 0x28
    ::System::UInt32 m_CurrentAIUid_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5FEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC5FEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFJMACFPMNK = ::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*);
    struct Hook_BFJMACFPMNK { static constexpr ::std::uintptr_t rva = 0xC5FEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJMACFPMNK"; using Fn = Fn_BFJMACFPMNK; };
    ::System::Void BFJMACFPMNK(::HNLKNLJBHDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_BFJMACFPMNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_BFJMACFPMNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBCGBFGLGOB = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FBCGBFGLGOB { static constexpr ::std::uintptr_t rva = 0xC5FEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBCGBFGLGOB"; using Fn = Fn_FBCGBFGLGOB; };
    ::System::UInt32 FBCGBFGLGOB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_FBCGBFGLGOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_FBCGBFGLGOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNAOMIKAIKN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::HNLKNLJBHDD*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNAOMIKAIKN { static constexpr ::std::uintptr_t rva = 0xC5FF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNAOMIKAIKN"; using Fn = Fn_NNAOMIKAIKN; };
    ::System::Void NNAOMIKAIKN(::RPG::GameCore::GameEntity* a1, ::HNLKNLJBHDD* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_NNAOMIKAIKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::HNLKNLJBHDD*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_NNAOMIKAIKN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HJJAJKHBAFL = ::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*);
    struct Hook_HJJAJKHBAFL { static constexpr ::std::uintptr_t rva = 0xC5FF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJAJKHBAFL"; using Fn = Fn_HJJAJKHBAFL; };
    ::System::Void HJJAJKHBAFL(::HNLKNLJBHDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_HJJAJKHBAFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_HJJAJKHBAFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAIController = ::CFEFEPIDGKB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAIController { static constexpr ::std::uintptr_t rva = 0xC5FF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAIController"; using Fn = Fn_get_CurrentAIController; };
    ::CFEFEPIDGKB* get_CurrentAIController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_GET_CURRENTAICONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFEFEPIDGKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_GET_CURRENTAICONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentAIController = ::System::Void (*)(void*, ::CFEFEPIDGKB*, const ::MethodInfo*);
    struct Hook_set_CurrentAIController { static constexpr ::std::uintptr_t rva = 0xC5FF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAIController"; using Fn = Fn_set_CurrentAIController; };
    ::System::Void set_CurrentAIController(::CFEFEPIDGKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_SET_CURRENTAICONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFEFEPIDGKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_SET_CURRENTAICONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAIUid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAIUid { static constexpr ::std::uintptr_t rva = 0xC5FF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAIUid"; using Fn = Fn_get_CurrentAIUid; };
    ::System::UInt32 get_CurrentAIUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_GET_CURRENTAIUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_GET_CURRENTAIUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentAIUid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentAIUid { static constexpr ::std::uintptr_t rva = 0xC5FF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAIUid"; using Fn = Fn_set_CurrentAIUid; };
    ::System::Void set_CurrentAIUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEGOKJHDDC_SET_CURRENTAIUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEGOKJHDDC_SET_CURRENTAIUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDEGOKJHDDC) == 0x38, "LDEGOKJHDDC size mismatch");
static_assert(offsetof(LDEGOKJHDDC, m_CurrentAIController_k_u_BackingField) == 0x10, "LDEGOKJHDDC.m_CurrentAIController_k_u_BackingField offset mismatch");
static_assert(offsetof(LDEGOKJHDDC, OHKFMKFGHNI) == 0x18, "LDEGOKJHDDC.OHKFMKFGHNI offset mismatch");
static_assert(offsetof(LDEGOKJHDDC, PDOOIGCLKIB) == 0x20, "LDEGOKJHDDC.PDOOIGCLKIB offset mismatch");
static_assert(offsetof(LDEGOKJHDDC, HOADGOKCPDG) == 0x28, "LDEGOKJHDDC.HOADGOKCPDG offset mismatch");
static_assert(offsetof(LDEGOKJHDDC, m_CurrentAIUid_k_u_BackingField) == 0x30, "LDEGOKJHDDC.m_CurrentAIUid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
