#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIDNEBBHNCM_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define LIDNEBBHNCM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E475720)
#define LIDNEBBHNCM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC49D0)
#define LIDNEBBHNCM_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC49E0)
#define LIDNEBBHNCM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC4A50)
#define LIDNEBBHNCM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC4A60)
#define LIDNEBBHNCM_OOKBMEDBLOB_OFFSET UNITYSDK_OFFSET(0x1E4753A0)
#define LIDNEBBHNCM_DKPJOGAKIJN_OFFSET UNITYSDK_OFFSET(0x1E475500)
#define LIDNEBBHNCM_JMGBDKFNMNG_OFFSET UNITYSDK_OFFSET(0x1E475560)
#define LIDNEBBHNCM_JMGBDKFNMNG_OFFSET_2 UNITYSDK_OFFSET(0x1E475600)

namespace offsets {
struct LIDNEBBHNCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43009u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLDLDIJHIBF = 0x0u;
    static constexpr ::std::uint32_t kStatic_DEKDDHBJLKP = 0x11A30u;
    static constexpr ::std::uint32_t kStatic_BMCJKDMCDAL = 0x11A34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E475720u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC49D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC49E0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC4A50u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC4A60u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_OOKBMEDBLOB = 0x1E4753A0u;
    static constexpr ::std::uintptr_t kRva_DKPJOGAKIJN = 0x1E475500u;
    static constexpr ::std::uintptr_t kRva_JMGBDKFNMNG = 0x1E475560u;
    static constexpr ::std::uintptr_t kRva_JMGBDKFNMNG_2 = 0x1E475600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIDNEBBHNCM_TypeDefinitionIndex = 43009u;
#pragma pack(push, 1)
struct LIDNEBBHNCM {
    ::System::Int32 NLDLDIJHIBF; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LIDNEBBHNCM* StaticGet_DEKDDHBJLKP() noexcept {
        return reinterpret_cast<::LIDNEBBHNCM*>(::Il2CppClass::GetStaticFieldFromIndex(LIDNEBBHNCM_TypeDefinitionIndex, 0x11A30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BMCJKDMCDAL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LIDNEBBHNCM_TypeDefinitionIndex, 0x11A34u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E475720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC49D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::LIDNEBBHNCM, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC49E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::LIDNEBBHNCM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LIDNEBBHNCM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::LIDNEBBHNCM a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC4A50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC4A60u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_OOKBMEDBLOB = ::System::String* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_OOKBMEDBLOB { static constexpr ::std::uintptr_t rva = 0x1E4753A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKBMEDBLOB"; using Fn = Fn_OOKBMEDBLOB; };
    static ::System::String* OOKBMEDBLOB(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_OOKBMEDBLOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_OOKBMEDBLOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DKPJOGAKIJN = ::System::String* (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_DKPJOGAKIJN { static constexpr ::std::uintptr_t rva = 0x1E475500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPJOGAKIJN"; using Fn = Fn_DKPJOGAKIJN; };
    static ::System::String* DKPJOGAKIJN(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_DKPJOGAKIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_DKPJOGAKIJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JMGBDKFNMNG = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JMGBDKFNMNG { static constexpr ::std::uintptr_t rva = 0x1E475560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGBDKFNMNG"; using Fn = Fn_JMGBDKFNMNG; };
    static ::System::String* JMGBDKFNMNG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_JMGBDKFNMNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_JMGBDKFNMNG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JMGBDKFNMNG_2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JMGBDKFNMNG_2 { static constexpr ::std::uintptr_t rva = 0x1E475600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGBDKFNMNG"; using Fn = Fn_JMGBDKFNMNG_2; };
    static ::System::String* JMGBDKFNMNG_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDNEBBHNCM_JMGBDKFNMNG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDNEBBHNCM_JMGBDKFNMNG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIDNEBBHNCM) == 0x4, "LIDNEBBHNCM size mismatch");
static_assert(offsetof(LIDNEBBHNCM, NLDLDIJHIBF) == 0x0, "LIDNEBBHNCM.NLDLDIJHIBF offset mismatch");
UNITYSDK_DIAG_POP
