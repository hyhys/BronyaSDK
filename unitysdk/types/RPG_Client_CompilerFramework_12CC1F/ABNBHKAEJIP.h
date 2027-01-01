#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/IPADOJLOLPH.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/LNMEGEABJHF.h"

#define ABNBHKAEJIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F39F0)
#define ABNBHKAEJIP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E4F3A10)
#define ABNBHKAEJIP_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E4F3B70)
#define ABNBHKAEJIP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E4F3EF0)
#define ABNBHKAEJIP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E4F3DB0)
#define ABNBHKAEJIP_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0x1E4F41B0)
#define ABNBHKAEJIP_LCLFJLLIMCH_OFFSET UNITYSDK_OFFSET(0x1E4F41C0)
#define ABNBHKAEJIP_OMKFNPGBODJ_OFFSET UNITYSDK_OFFSET(0x1E4F41D0)

namespace offsets {
struct ABNBHKAEJIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43237u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DICNPKCPPDJ = 0x10u;
    static constexpr ::std::size_t kField_HAOKJIDCODI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F39F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E4F3A10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E4F3B70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E4F3EF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E4F3DB0u;
    static constexpr int kSlot_Equals_2 = 7;
    static constexpr ::std::uintptr_t kRva_LICEAJDINOM = 0x1E4F41B0u;
    static constexpr int kSlot_LICEAJDINOM = 4;
    static constexpr ::std::uintptr_t kRva_LCLFJLLIMCH = 0x1E4F41C0u;
    static constexpr int kSlot_LCLFJLLIMCH = 5;
    static constexpr ::std::uintptr_t kRva_OMKFNPGBODJ = 0x1E4F41D0u;
    static constexpr int kSlot_OMKFNPGBODJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABNBHKAEJIP_TypeDefinitionIndex = 43237u;
#pragma pack(push, 1)
class ABNBHKAEJIP : public ::IPADOJLOLPH {
public:
    ::AENEFHBMEMJ* DICNPKCPPDJ; // 0x10
    ::LNMEGEABJHF HAOKJIDCODI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AENEFHBMEMJ*, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AENEFHBMEMJ* a1, ::LNMEGEABJHF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBHKAEJIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AENEFHBMEMJ*, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBHKAEJIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E4F3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KLGICPNPKIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBHKAEJIP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBHKAEJIP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E4F3B70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBHKAEJIP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBHKAEJIP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E4F3EF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBHKAEJIP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBHKAEJIP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ABNBHKAEJIP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E4F3DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ABNBHKAEJIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBHKAEJIP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ABNBHKAEJIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBHKAEJIP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ABNBHKAEJIP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LICEAJDINOM = ::RPG::Client::CompilerFramework::LocationKind (*)(void*, const ::MethodInfo*);
    struct Hook_LICEAJDINOM { static constexpr ::std::uintptr_t rva = 0x1E4F41B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LICEAJDINOM"; using Fn = Fn_LICEAJDINOM; };
    ::RPG::Client::CompilerFramework::LocationKind LICEAJDINOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBHKAEJIP_LICEAJDINOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompilerFramework::LocationKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBHKAEJIP_LICEAJDINOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CompilerFramework::LocationKind CallVirtual_LICEAJDINOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CompilerFramework::LocationKind>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCLFJLLIMCH = ::AENEFHBMEMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_LCLFJLLIMCH { static constexpr ::std::uintptr_t rva = 0x1E4F41C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LCLFJLLIMCH"; using Fn = Fn_LCLFJLLIMCH; };
    ::AENEFHBMEMJ* LCLFJLLIMCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBHKAEJIP_LCLFJLLIMCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AENEFHBMEMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBHKAEJIP_LCLFJLLIMCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AENEFHBMEMJ* CallVirtual_LCLFJLLIMCH() {
        return ::unitysdk::invoke_virtual<::AENEFHBMEMJ*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OMKFNPGBODJ = ::LNMEGEABJHF (*)(void*, const ::MethodInfo*);
    struct Hook_OMKFNPGBODJ { static constexpr ::std::uintptr_t rva = 0x1E4F41D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OMKFNPGBODJ"; using Fn = Fn_OMKFNPGBODJ; };
    ::LNMEGEABJHF OMKFNPGBODJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNBHKAEJIP_OMKFNPGBODJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LNMEGEABJHF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNBHKAEJIP_OMKFNPGBODJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LNMEGEABJHF CallVirtual_OMKFNPGBODJ() {
        return ::unitysdk::invoke_virtual<::LNMEGEABJHF>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABNBHKAEJIP) == 0x20, "ABNBHKAEJIP size mismatch");
static_assert(offsetof(ABNBHKAEJIP, DICNPKCPPDJ) == 0x10, "ABNBHKAEJIP.DICNPKCPPDJ offset mismatch");
static_assert(offsetof(ABNBHKAEJIP, HAOKJIDCODI) == 0x18, "ABNBHKAEJIP.HAOKJIDCODI offset mismatch");
UNITYSDK_DIAG_POP
