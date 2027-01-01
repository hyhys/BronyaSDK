#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJKFANHNKMF_CCTOR_OFFSET UNITYSDK_OFFSET(0xE58B2C0)
#define CJKFANHNKMF_EFAGHKBHDAK_OFFSET UNITYSDK_OFFSET(0xE5C1810)

namespace offsets {
struct CJKFANHNKMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IBBEEEIHJEJ = 0x78540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE58B2C0u;
    static constexpr ::std::uintptr_t kRva_EFAGHKBHDAK = 0xE5C1810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJKFANHNKMF_TypeDefinitionIndex = 61707u;
#pragma pack(push, 1)
class CJKFANHNKMF : public ::Il2CppObject {
public:
    using CKILOBCEDFP = ::CJKFANHNKMF__CKILOBCEDFP;
    using u_u_c = ::CJKFANHNKMF__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt16, ::CJKFANHNKMF__CKILOBCEDFP*>** StaticGet_IBBEEEIHJEJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt16, ::CJKFANHNKMF__CKILOBCEDFP*>**>(::Il2CppClass::GetStaticFieldFromIndex(CJKFANHNKMF_TypeDefinitionIndex, 0x78540u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE58B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJKFANHNKMF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJKFANHNKMF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EFAGHKBHDAK = ::System::Boolean (*)(::RPG::Client::NetPacket*, ::Il2CppObject**, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_EFAGHKBHDAK { static constexpr ::std::uintptr_t rva = 0xE5C1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFAGHKBHDAK"; using Fn = Fn_EFAGHKBHDAK; };
    static ::System::Boolean EFAGHKBHDAK(::RPG::Client::NetPacket* a1, ::Il2CppObject** a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJKFANHNKMF_EFAGHKBHDAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NetPacket*, ::Il2CppObject**, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJKFANHNKMF_EFAGHKBHDAK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJKFANHNKMF) == 0x10, "CJKFANHNKMF size mismatch");
UNITYSDK_DIAG_POP
