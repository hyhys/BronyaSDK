#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDPHPDCGGB_CTOR_OFFSET UNITYSDK_OFFSET(0x20E32320)
#define PDDPHPDCGGB_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20E31BB0)
#define PDDPHPDCGGB_FGJFCJPJEEA_OFFSET UNITYSDK_OFFSET(0x20E31F60)
#define PDDPHPDCGGB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x20E32290)

namespace offsets {
struct PDDPHPDCGGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45985u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E32320u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x20E31BB0u;
    static constexpr ::std::uintptr_t kRva_FGJFCJPJEEA = 0x20E31F60u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x20E32290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDPHPDCGGB_TypeDefinitionIndex = 45985u;
#pragma pack(push, 1)
class PDDPHPDCGGB : public ::Il2CppObject {
public:
    using IHFHCILPNIL = ::PDDPHPDCGGB__IHFHCILPNIL;
    using CDOCBCOFMBC = ::PDDPHPDCGGB__CDOCBCOFMBC;
    ::Il2CppDictionary<::PDDPHPDCGGB__IHFHCILPNIL, ::PDDPHPDCGGB__CDOCBCOFMBC>* MEEPDDMNLCH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E32320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, ::Il2CppObject*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x20E31BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::Il2CppObject* a1, ::System::Type* a2, ::Il2CppObject* a3, ::System::String* a4, ::UnityEngine::Object* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, ::Il2CppObject*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FGJFCJPJEEA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGJFCJPJEEA { static constexpr ::std::uintptr_t rva = 0x20E31F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGJFCJPJEEA"; using Fn = Fn_FGJFCJPJEEA; };
    ::System::Void FGJFCJPJEEA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_FGJFCJPJEEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_FGJFCJPJEEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x20E32290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDPHPDCGGB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDPHPDCGGB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDPHPDCGGB) == 0x18, "PDDPHPDCGGB size mismatch");
static_assert(offsetof(PDDPHPDCGGB, MEEPDDMNLCH) == 0x10, "PDDPHPDCGGB.MEEPDDMNLCH offset mismatch");
UNITYSDK_DIAG_POP
