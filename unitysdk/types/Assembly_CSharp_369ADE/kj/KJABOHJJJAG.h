#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KJABOHJJJAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CC040)
#define KJABOHJJJAG_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3CC050)
#define KJABOHJJJAG_APKAPIKJDOA_OFFSET UNITYSDK_OFFSET(0xC3CB360)

namespace offsets {
struct KJABOHJJJAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68267u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LCKDHILMCLE = 0x37E60u;
    static constexpr ::std::uint32_t kStatic_GLLBJLJJJIO = 0x37E68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3CC040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3CC050u;
    static constexpr ::std::uintptr_t kRva_APKAPIKJDOA = 0xC3CB360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJABOHJJJAG_TypeDefinitionIndex = 68267u;
#pragma pack(push, 1)
class KJABOHJJJAG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_LCKDHILMCLE() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(KJABOHJJJAG_TypeDefinitionIndex, 0x37E60u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_GLLBJLJJJIO() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(KJABOHJJJAG_TypeDefinitionIndex, 0x37E68u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3CC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJABOHJJJAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJABOHJJJAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3CC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJABOHJJJAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJABOHJJJAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_APKAPIKJDOA = ::System::String* (*)(::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_APKAPIKJDOA { static constexpr ::std::uintptr_t rva = 0xC3CB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKAPIKJDOA"; using Fn = Fn_APKAPIKJDOA; };
    static ::System::String* APKAPIKJDOA(::RPG::GameCore::FixPoint a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJABOHJJJAG_APKAPIKJDOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJABOHJJJAG_APKAPIKJDOA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJABOHJJJAG) == 0x10, "KJABOHJJJAG size mismatch");
UNITYSDK_DIAG_POP
