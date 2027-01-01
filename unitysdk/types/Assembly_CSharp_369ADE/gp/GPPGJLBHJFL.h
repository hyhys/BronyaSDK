#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPPGJLBHJFL_CTOR_OFFSET UNITYSDK_OFFSET(0x17616D80)
#define GPPGJLBHJFL_CCTOR_OFFSET UNITYSDK_OFFSET(0x17616D90)
#define GPPGJLBHJFL_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x17616830)

namespace offsets {
struct GPPGJLBHJFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EJCIOGFMOMF = 0x76390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17616D80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17616D90u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x17616830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPPGJLBHJFL_TypeDefinitionIndex = 51546u;
#pragma pack(push, 1)
class GPPGJLBHJFL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*>** StaticGet_EJCIOGFMOMF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(GPPGJLBHJFL_TypeDefinitionIndex, 0x76390u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17616D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPGJLBHJFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPGJLBHJFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17616D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPGJLBHJFL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPGJLBHJFL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x17616830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::System::String* ACMKLFOMPFC(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPGJLBHJFL_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPGJLBHJFL_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPPGJLBHJFL) == 0x10, "GPPGJLBHJFL size mismatch");
UNITYSDK_DIAG_POP
