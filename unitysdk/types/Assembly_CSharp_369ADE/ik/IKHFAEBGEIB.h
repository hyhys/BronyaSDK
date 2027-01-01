#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKHFAEBGEIB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE31E00)
#define IKHFAEBGEIB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xBE31D90)
#define IKHFAEBGEIB_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xBE31E10)

namespace offsets {
struct IKHFAEBGEIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76462u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x76D20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE31E00u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xBE31D90u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xBE31E10u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHFAEBGEIB_TypeDefinitionIndex = 76462u;
#pragma pack(push, 1)
class IKHFAEBGEIB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IKHFAEBGEIB** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::IKHFAEBGEIB**>(::Il2CppClass::GetStaticFieldFromIndex(IKHFAEBGEIB_TypeDefinitionIndex, 0x76D20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE31E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHFAEBGEIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHFAEBGEIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::IKHFAEBGEIB* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xBE31D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::IKHFAEBGEIB* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHFAEBGEIB_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKHFAEBGEIB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHFAEBGEIB_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xBE31E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::RPG::Client::Promises::Promise* HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHFAEBGEIB_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHFAEBGEIB_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHFAEBGEIB) == 0x10, "IKHFAEBGEIB size mismatch");
UNITYSDK_DIAG_POP
