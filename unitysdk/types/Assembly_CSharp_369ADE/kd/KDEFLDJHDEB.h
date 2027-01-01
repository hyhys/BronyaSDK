#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDEFLDJHDEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC2BE9F0)
#define KDEFLDJHDEB_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xC2BE4B0)
#define KDEFLDJHDEB_KKNLGJMFJCN_OFFSET UNITYSDK_OFFSET(0xC2BE780)
#define KDEFLDJHDEB_BJGIPJPOOJI_OFFSET UNITYSDK_OFFSET(0xC2BE980)

namespace offsets {
struct KDEFLDJHDEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77106u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHBCANKANID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2BE9F0u;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xC2BE4B0u;
    static constexpr ::std::uintptr_t kRva_KKNLGJMFJCN = 0xC2BE780u;
    static constexpr ::std::uintptr_t kRva_BJGIPJPOOJI = 0xC2BE980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDEFLDJHDEB_TypeDefinitionIndex = 77106u;
#pragma pack(push, 1)
class KDEFLDJHDEB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* HHBCANKANID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2BE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFLDJHDEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFLDJHDEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APIDHHKLGEJ = ::KDEFLDJHDEB* (*)(void*, ::System::String*, ::DGPKLNNFELK*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xC2BE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::KDEFLDJHDEB* APIDHHKLGEJ(::System::String* a1, ::DGPKLNNFELK* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFLDJHDEB_APIDHHKLGEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDEFLDJHDEB* (*)(void*, ::System::String*, ::DGPKLNNFELK*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFLDJHDEB_APIDHHKLGEJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KKNLGJMFJCN = ::KDEFLDJHDEB* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KKNLGJMFJCN { static constexpr ::std::uintptr_t rva = 0xC2BE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNLGJMFJCN"; using Fn = Fn_KKNLGJMFJCN; };
    ::KDEFLDJHDEB* KKNLGJMFJCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFLDJHDEB_KKNLGJMFJCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDEFLDJHDEB* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFLDJHDEB_KKNLGJMFJCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJGIPJPOOJI = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BJGIPJPOOJI { static constexpr ::std::uintptr_t rva = 0xC2BE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGIPJPOOJI"; using Fn = Fn_BJGIPJPOOJI; };
    ::System::String* BJGIPJPOOJI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFLDJHDEB_BJGIPJPOOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFLDJHDEB_BJGIPJPOOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDEFLDJHDEB) == 0x18, "KDEFLDJHDEB size mismatch");
static_assert(offsetof(KDEFLDJHDEB, HHBCANKANID) == 0x10, "KDEFLDJHDEB.HHBCANKANID offset mismatch");
UNITYSDK_DIAG_POP
