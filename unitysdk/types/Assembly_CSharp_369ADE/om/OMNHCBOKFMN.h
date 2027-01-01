#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMNHCBOKFMN_CTOR_OFFSET UNITYSDK_OFFSET(0xD034910)
#define OMNHCBOKFMN_CCTOR_OFFSET UNITYSDK_OFFSET(0xD034920)

namespace offsets {
struct OMNHCBOKFMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JNACBACPDEM = 0x6D030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD034910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD034920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMNHCBOKFMN_TypeDefinitionIndex = 77129u;
#pragma pack(push, 1)
class OMNHCBOKFMN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::String*>** StaticGet_JNACBACPDEM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(OMNHCBOKFMN_TypeDefinitionIndex, 0x6D030u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD034910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHCBOKFMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHCBOKFMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD034920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHCBOKFMN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHCBOKFMN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMNHCBOKFMN) == 0x10, "OMNHCBOKFMN size mismatch");
UNITYSDK_DIAG_POP
