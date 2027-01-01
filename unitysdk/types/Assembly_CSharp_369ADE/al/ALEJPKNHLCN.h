#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALEJPKNHLCN_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D494A0)
#define ALEJPKNHLCN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x16D48ED0)
#define ALEJPKNHLCN_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x16D49010)
#define ALEJPKNHLCN_IODAJBGLBNL_OFFSET UNITYSDK_OFFSET(0x16D490D0)
#define ALEJPKNHLCN_DEMJNHFOHLB_OFFSET UNITYSDK_OFFSET(0x16D49300)

namespace offsets {
struct ALEJPKNHLCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GJEMIPOHMJF = 0x355B0u;
    static constexpr ::std::uint32_t kStatic_KPPMDCAFMLG = 0x355B8u;
    static constexpr ::std::uint32_t kStatic_IMNLIHHEAKE = 0x355C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D494A0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x16D48ED0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x16D49010u;
    static constexpr ::std::uintptr_t kRva_IODAJBGLBNL = 0x16D490D0u;
    static constexpr ::std::uintptr_t kRva_DEMJNHFOHLB = 0x16D49300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALEJPKNHLCN_TypeDefinitionIndex = 52173u;
#pragma pack(push, 1)
class ALEJPKNHLCN : public ::Il2CppObject {
public:
    using JCKLOGFFCOA = ::ALEJPKNHLCN__JCKLOGFFCOA;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_GJEMIPOHMJF() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(ALEJPKNHLCN_TypeDefinitionIndex, 0x355B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_KPPMDCAFMLG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALEJPKNHLCN_TypeDefinitionIndex, 0x355B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IMNLIHHEAKE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ALEJPKNHLCN_TypeDefinitionIndex, 0x355C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEJPKNHLCN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEJPKNHLCN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x16D48ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    static ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEJPKNHLCN_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEJPKNHLCN_NPAFMEBNFOB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::ALEJPKNHLCN__JCKLOGFFCOA* (*)(const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x16D49010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    static ::ALEJPKNHLCN__JCKLOGFFCOA* HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEJPKNHLCN_HFKFNFKIEON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALEJPKNHLCN__JCKLOGFFCOA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEJPKNHLCN_HFKFNFKIEON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IODAJBGLBNL = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IODAJBGLBNL { static constexpr ::std::uintptr_t rva = 0x16D490D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODAJBGLBNL"; using Fn = Fn_IODAJBGLBNL; };
    static ::System::Void IODAJBGLBNL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEJPKNHLCN_IODAJBGLBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEJPKNHLCN_IODAJBGLBNL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DEMJNHFOHLB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DEMJNHFOHLB { static constexpr ::std::uintptr_t rva = 0x16D49300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMJNHFOHLB"; using Fn = Fn_DEMJNHFOHLB; };
    static ::System::Void DEMJNHFOHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEJPKNHLCN_DEMJNHFOHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEJPKNHLCN_DEMJNHFOHLB_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALEJPKNHLCN) == 0x10, "ALEJPKNHLCN size mismatch");
UNITYSDK_DIAG_POP
