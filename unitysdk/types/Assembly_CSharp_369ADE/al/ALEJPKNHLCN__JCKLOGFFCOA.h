#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALEJPKNHLCN_JCKLOGFFCOA_CTOR_OFFSET UNITYSDK_OFFSET(0x16D490C0)
#define ALEJPKNHLCN_JCKLOGFFCOA_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D49880)
#define ALEJPKNHLCN_JCKLOGFFCOA_IEGPKKOFEGN_OFFSET UNITYSDK_OFFSET(0x16D495A0)

namespace offsets {
struct ALEJPKNHLCN__JCKLOGFFCOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52174u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDGBEDOGGEP = 0x10u;
    static constexpr ::std::uint32_t kStatic_JFCLFJPCNKM = 0x355E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D490C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D49880u;
    static constexpr ::std::uintptr_t kRva_IEGPKKOFEGN = 0x16D495A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALEJPKNHLCN__JCKLOGFFCOA_TypeDefinitionIndex = 52174u;
#pragma pack(push, 1)
class ALEJPKNHLCN__JCKLOGFFCOA : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* LDGBEDOGGEP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_JFCLFJPCNKM() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(ALEJPKNHLCN__JCKLOGFFCOA_TypeDefinitionIndex, 0x355E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D490C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEJPKNHLCN_JCKLOGFFCOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEJPKNHLCN_JCKLOGFFCOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D49880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEJPKNHLCN_JCKLOGFFCOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEJPKNHLCN_JCKLOGFFCOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IEGPKKOFEGN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IEGPKKOFEGN { static constexpr ::std::uintptr_t rva = 0x16D495A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGPKKOFEGN"; using Fn = Fn_IEGPKKOFEGN; };
    ::System::String* IEGPKKOFEGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALEJPKNHLCN_JCKLOGFFCOA_IEGPKKOFEGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALEJPKNHLCN_JCKLOGFFCOA_IEGPKKOFEGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALEJPKNHLCN__JCKLOGFFCOA) == 0x18, "ALEJPKNHLCN__JCKLOGFFCOA size mismatch");
static_assert(offsetof(ALEJPKNHLCN__JCKLOGFFCOA, LDGBEDOGGEP) == 0x10, "ALEJPKNHLCN__JCKLOGFFCOA.LDGBEDOGGEP offset mismatch");
UNITYSDK_DIAG_POP
