#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"

#define HFOOAEGGEFH_CTOR_OFFSET UNITYSDK_OFFSET(0x17749170)
#define HFOOAEGGEFH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17749060)
#define HFOOAEGGEFH_EJLDDHIMBEM_OFFSET UNITYSDK_OFFSET(0x17749190)
#define HFOOAEGGEFH_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0x17749220)
#define HFOOAEGGEFH_STEP_OFFSET UNITYSDK_OFFSET(0x17749310)
#define HFOOAEGGEFH_ISDONE_OFFSET UNITYSDK_OFFSET(0x17749760)
#define HFOOAEGGEFH_CLONE_OFFSET UNITYSDK_OFFSET(0x177497A0)
#define HFOOAEGGEFH_REVERSE_OFFSET UNITYSDK_OFFSET(0x177498C0)

namespace offsets {
struct HFOOAEGGEFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76877u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKMOAFJIKEA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17749170u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17749060u;
    static constexpr ::std::uintptr_t kRva_EJLDDHIMBEM = 0x17749190u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0x17749220u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Step = 0x17749310u;
    static constexpr int kSlot_Step = 5;
    static constexpr ::std::uintptr_t kRva_IsDone = 0x17749760u;
    static constexpr int kSlot_IsDone = 9;
    static constexpr ::std::uintptr_t kRva_Clone = 0x177497A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x177498C0u;
    static constexpr int kSlot_Reverse = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFOOAEGGEFH_TypeDefinitionIndex = 76877u;
#pragma pack(push, 1)
class HFOOAEGGEFH : public ::MOGBNBGMIHF {
public:
    ::MOGBNBGMIHF* GKMOAFJIKEA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17749170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOOAEGGEFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOOAEGGEFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HFOOAEGGEFH* (*)(::MOGBNBGMIHF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17749060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HFOOAEGGEFH* BPLPBPMEODA(::MOGBNBGMIHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOOAEGGEFH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFOOAEGGEFH* (*)(::MOGBNBGMIHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOOAEGGEFH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJLDDHIMBEM = ::System::Boolean (*)(void*, ::MOGBNBGMIHF*, const ::MethodInfo*);
    struct Hook_EJLDDHIMBEM { static constexpr ::std::uintptr_t rva = 0x17749190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLDDHIMBEM"; using Fn = Fn_EJLDDHIMBEM; };
    ::System::Boolean EJLDDHIMBEM(::MOGBNBGMIHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOOAEGGEFH_EJLDDHIMBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MOGBNBGMIHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOOAEGGEFH_EJLDDHIMBEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0x17749220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOOAEGGEFH_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOOAEGGEFH_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Step = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0x17749310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOOAEGGEFH_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOOAEGGEFH_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Step(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0x17749760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOOAEGGEFH_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOOAEGGEFH_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x177497A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOOAEGGEFH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOOAEGGEFH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x177498C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOOAEGGEFH_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOOAEGGEFH_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFOOAEGGEFH) == 0x40, "HFOOAEGGEFH size mismatch");
static_assert(offsetof(HFOOAEGGEFH, GKMOAFJIKEA) == 0x38, "HFOOAEGGEFH.GKMOAFJIKEA offset mismatch");
UNITYSDK_DIAG_POP
