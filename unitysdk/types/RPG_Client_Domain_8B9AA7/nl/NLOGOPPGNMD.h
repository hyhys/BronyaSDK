#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLOGOPPGNMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E538FA0)
#define NLOGOPPGNMD_DPKNCPBEEIA_OFFSET UNITYSDK_OFFSET(0x1E5384C0)
#define NLOGOPPGNMD_ADD_ONONLYORDERINGCHANGED_OFFSET UNITYSDK_OFFSET(0x1E538500)
#define NLOGOPPGNMD_REMOVE_ONONLYORDERINGCHANGED_OFFSET UNITYSDK_OFFSET(0x1E538560)
#define NLOGOPPGNMD_FGLGLHDAEDE_OFFSET UNITYSDK_OFFSET(0x1E5385C0)
#define NLOGOPPGNMD_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1E5386A0)
#define NLOGOPPGNMD_GOPJCNDGELM_OFFSET UNITYSDK_OFFSET(0x1E5387B0)
#define NLOGOPPGNMD_INJBFMJGGMN_OFFSET UNITYSDK_OFFSET(0x1E538DF0)

namespace offsets {
struct NLOGOPPGNMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43434u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOCPCGICFKB = 0x10u;
    static constexpr ::std::size_t kField_OnOnlyOrderingChanged = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E538FA0u;
    static constexpr ::std::uintptr_t kRva_DPKNCPBEEIA = 0x1E5384C0u;
    static constexpr ::std::uintptr_t kRva_add_OnOnlyOrderingChanged = 0x1E538500u;
    static constexpr ::std::uintptr_t kRva_remove_OnOnlyOrderingChanged = 0x1E538560u;
    static constexpr ::std::uintptr_t kRva_FGLGLHDAEDE = 0x1E5385C0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x1E5386A0u;
    static constexpr ::std::uintptr_t kRva_GOPJCNDGELM = 0x1E5387B0u;
    static constexpr ::std::uintptr_t kRva_INJBFMJGGMN = 0x1E538DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLOGOPPGNMD_TypeDefinitionIndex = 43434u;
#pragma pack(push, 1)
class NLOGOPPGNMD : public ::Il2CppObject {
public:
    ::Il2CppList<::NKIJFPHFJCO*>* AOCPCGICFKB; // 0x10
    ::System::Action* OnOnlyOrderingChanged; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E538FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOGOPPGNMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOGOPPGNMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPKNCPBEEIA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DPKNCPBEEIA { static constexpr ::std::uintptr_t rva = 0x1E5384C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKNCPBEEIA"; using Fn = Fn_DPKNCPBEEIA; };
    ::Il2CppObject* DPKNCPBEEIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOGOPPGNMD_DPKNCPBEEIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOGOPPGNMD_DPKNCPBEEIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnOnlyOrderingChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnOnlyOrderingChanged { static constexpr ::std::uintptr_t rva = 0x1E538500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnOnlyOrderingChanged"; using Fn = Fn_add_OnOnlyOrderingChanged; };
    ::System::Void add_OnOnlyOrderingChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOGOPPGNMD_ADD_ONONLYORDERINGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOGOPPGNMD_ADD_ONONLYORDERINGCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnOnlyOrderingChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnOnlyOrderingChanged { static constexpr ::std::uintptr_t rva = 0x1E538560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnOnlyOrderingChanged"; using Fn = Fn_remove_OnOnlyOrderingChanged; };
    ::System::Void remove_OnOnlyOrderingChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOGOPPGNMD_REMOVE_ONONLYORDERINGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOGOPPGNMD_REMOVE_ONONLYORDERINGCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGLGLHDAEDE = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_FGLGLHDAEDE { static constexpr ::std::uintptr_t rva = 0x1E5385C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLGLHDAEDE"; using Fn = Fn_FGLGLHDAEDE; };
    ::System::Void FGLGLHDAEDE(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOGOPPGNMD_FGLGLHDAEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOGOPPGNMD_FGLGLHDAEDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Int32 (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x1E5386A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Int32 AALCFBOGFKP(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOGOPPGNMD_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOGOPPGNMD_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOPJCNDGELM = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOPJCNDGELM { static constexpr ::std::uintptr_t rva = 0x1E5387B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPJCNDGELM"; using Fn = Fn_GOPJCNDGELM; };
    ::Il2CppObject* GOPJCNDGELM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOGOPPGNMD_GOPJCNDGELM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOGOPPGNMD_GOPJCNDGELM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INJBFMJGGMN = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_INJBFMJGGMN { static constexpr ::std::uintptr_t rva = 0x1E538DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJBFMJGGMN"; using Fn = Fn_INJBFMJGGMN; };
    ::System::Void INJBFMJGGMN(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLOGOPPGNMD_INJBFMJGGMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLOGOPPGNMD_INJBFMJGGMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLOGOPPGNMD) == 0x20, "NLOGOPPGNMD size mismatch");
static_assert(offsetof(NLOGOPPGNMD, AOCPCGICFKB) == 0x10, "NLOGOPPGNMD.AOCPCGICFKB offset mismatch");
static_assert(offsetof(NLOGOPPGNMD, OnOnlyOrderingChanged) == 0x18, "NLOGOPPGNMD.OnOnlyOrderingChanged offset mismatch");
UNITYSDK_DIAG_POP
