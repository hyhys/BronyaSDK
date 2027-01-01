#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/IPADOJLOLPH.h"

#define FPPINDPHMKL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F6CB0)
#define FPPINDPHMKL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4F6D70)
#define FPPINDPHMKL_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0x1E4F6CC0)
#define FPPINDPHMKL_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E4F6CD0)
#define FPPINDPHMKL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E4F6D20)

namespace offsets {
struct FPPINDPHMKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BLLNPCIPLGH = 0xFD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F6CB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4F6D70u;
    static constexpr ::std::uintptr_t kRva_LICEAJDINOM = 0x1E4F6CC0u;
    static constexpr int kSlot_LICEAJDINOM = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E4F6CD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E4F6D20u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPPINDPHMKL_TypeDefinitionIndex = 43236u;
#pragma pack(push, 1)
class FPPINDPHMKL : public ::IPADOJLOLPH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IPADOJLOLPH** StaticGet_BLLNPCIPLGH() noexcept {
        return reinterpret_cast<::IPADOJLOLPH**>(::Il2CppClass::GetStaticFieldFromIndex(FPPINDPHMKL_TypeDefinitionIndex, 0xFD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPINDPHMKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPINDPHMKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4F6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPINDPHMKL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPINDPHMKL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LICEAJDINOM = ::RPG::Client::CompilerFramework::LocationKind (*)(void*, const ::MethodInfo*);
    struct Hook_LICEAJDINOM { static constexpr ::std::uintptr_t rva = 0x1E4F6CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LICEAJDINOM"; using Fn = Fn_LICEAJDINOM; };
    ::RPG::Client::CompilerFramework::LocationKind LICEAJDINOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPINDPHMKL_LICEAJDINOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompilerFramework::LocationKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPINDPHMKL_LICEAJDINOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CompilerFramework::LocationKind CallVirtual_LICEAJDINOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CompilerFramework::LocationKind>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E4F6CD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPINDPHMKL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPINDPHMKL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E4F6D20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPINDPHMKL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPINDPHMKL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPPINDPHMKL) == 0x10, "FPPINDPHMKL size mismatch");
UNITYSDK_DIAG_POP
