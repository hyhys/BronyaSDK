#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHOEALGPJGB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF8F70)
#define JHOEALGPJGB_IAOBNBCAAIB_OFFSET UNITYSDK_OFFSET(0x20E17120)
#define JHOEALGPJGB_OIGBGHMDMLL_OFFSET UNITYSDK_OFFSET(0x20E17870)
#define JHOEALGPJGB_DKFELPAJIOB_OFFSET UNITYSDK_OFFSET(0x20E17F10)
#define JHOEALGPJGB_MLBGFFFPADN_OFFSET UNITYSDK_OFFSET(0x20E18230)
#define JHOEALGPJGB_CMMLLEFOFFK_OFFSET UNITYSDK_OFFSET(0x20E01D40)

namespace offsets {
struct JHOEALGPJGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45912u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLDPIPDHIOG = 0x10u;
    static constexpr ::std::size_t kField_OCKKNLJGPII = 0x18u;
    static constexpr ::std::size_t kField_ELNOBFNMJOB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF8F70u;
    static constexpr ::std::uintptr_t kRva_IAOBNBCAAIB = 0x20E17120u;
    static constexpr ::std::uintptr_t kRva_OIGBGHMDMLL = 0x20E17870u;
    static constexpr ::std::uintptr_t kRva_DKFELPAJIOB = 0x20E17F10u;
    static constexpr ::std::uintptr_t kRva_MLBGFFFPADN = 0x20E18230u;
    static constexpr ::std::uintptr_t kRva_CMMLLEFOFFK = 0x20E01D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHOEALGPJGB_TypeDefinitionIndex = 45912u;
#pragma pack(push, 1)
class JHOEALGPJGB : public ::Il2CppObject {
public:
    using CBBHJMJIILK = ::JHOEALGPJGB__CBBHJMJIILK;
    ::MDKJNMJFNAD* JLDPIPDHIOG; // 0x10
    ::Il2CppDictionary<::UnityEngine::Object*, ::System::Int32>* OCKKNLJGPII; // 0x18
    ::Il2CppDictionary<::UnityEngine::Object*, ::System::Int32>* ELNOBFNMJOB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MDKJNMJFNAD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MDKJNMJFNAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDKJNMJFNAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAOBNBCAAIB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAOBNBCAAIB { static constexpr ::std::uintptr_t rva = 0x20E17120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOBNBCAAIB"; using Fn = Fn_IAOBNBCAAIB; };
    ::System::Void IAOBNBCAAIB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_IAOBNBCAAIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_IAOBNBCAAIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIGBGHMDMLL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OIGBGHMDMLL { static constexpr ::std::uintptr_t rva = 0x20E17870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGBGHMDMLL"; using Fn = Fn_OIGBGHMDMLL; };
    ::System::Void OIGBGHMDMLL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_OIGBGHMDMLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_OIGBGHMDMLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKFELPAJIOB = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DKFELPAJIOB { static constexpr ::std::uintptr_t rva = 0x20E17F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFELPAJIOB"; using Fn = Fn_DKFELPAJIOB; };
    ::System::Void DKFELPAJIOB(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_DKFELPAJIOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_DKFELPAJIOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLBGFFFPADN = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_MLBGFFFPADN { static constexpr ::std::uintptr_t rva = 0x20E18230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLBGFFFPADN"; using Fn = Fn_MLBGFFFPADN; };
    ::System::Void MLBGFFFPADN(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_MLBGFFFPADN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_MLBGFFFPADN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMMLLEFOFFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMMLLEFOFFK { static constexpr ::std::uintptr_t rva = 0x20E01D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMLLEFOFFK"; using Fn = Fn_CMMLLEFOFFK; };
    ::System::Void CMMLLEFOFFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_CMMLLEFOFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_CMMLLEFOFFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHOEALGPJGB) == 0x28, "JHOEALGPJGB size mismatch");
static_assert(offsetof(JHOEALGPJGB, JLDPIPDHIOG) == 0x10, "JHOEALGPJGB.JLDPIPDHIOG offset mismatch");
static_assert(offsetof(JHOEALGPJGB, OCKKNLJGPII) == 0x18, "JHOEALGPJGB.OCKKNLJGPII offset mismatch");
static_assert(offsetof(JHOEALGPJGB, ELNOBFNMJOB) == 0x20, "JHOEALGPJGB.ELNOBFNMJOB offset mismatch");
UNITYSDK_DIAG_POP
