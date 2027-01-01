#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGGLBGFGDOA_CTOR_OFFSET UNITYSDK_OFFSET(0x10361640)
#define DGGLBGFGDOA_CCTOR_OFFSET UNITYSDK_OFFSET(0x10361650)

namespace offsets {
struct DGGLBGFGDOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OIPFHHEPHBH = 0x31AB0u;
    static constexpr ::std::uint32_t kStatic_KENNHJJMKMN = 0x31AB8u;
    static constexpr ::std::uint32_t kStatic_NCECAMLOOMI = 0x31AC0u;
    static constexpr ::std::uint32_t kStatic_FHMMAOOCOPN = 0x31AC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10361640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x10361650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGLBGFGDOA_TypeDefinitionIndex = 83396u;
#pragma pack(push, 1)
class DGGLBGFGDOA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_OIPFHHEPHBH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DGGLBGFGDOA_TypeDefinitionIndex, 0x31AB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KENNHJJMKMN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DGGLBGFGDOA_TypeDefinitionIndex, 0x31AB8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NCECAMLOOMI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DGGLBGFGDOA_TypeDefinitionIndex, 0x31AC0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FHMMAOOCOPN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DGGLBGFGDOA_TypeDefinitionIndex, 0x31AC8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10361640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGLBGFGDOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGLBGFGDOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x10361650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGLBGFGDOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGLBGFGDOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGLBGFGDOA) == 0x10, "DGGLBGFGDOA size mismatch");
UNITYSDK_DIAG_POP
