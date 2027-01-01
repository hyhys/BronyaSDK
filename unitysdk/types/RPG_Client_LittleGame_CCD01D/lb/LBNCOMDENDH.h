#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBNCOMDENDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909010)
#define LBNCOMDENDH_ILABCLOBBPJ_OFFSET UNITYSDK_OFFSET(0x1E908CF0)
#define LBNCOMDENDH_IKLGLKAMCBI_OFFSET UNITYSDK_OFFSET(0x1E908DD0)
#define LBNCOMDENDH_OFMPHGGOLAB_OFFSET UNITYSDK_OFFSET(0x1E908DF0)

namespace offsets {
struct LBNCOMDENDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E909010u;
    static constexpr ::std::uintptr_t kRva_ILABCLOBBPJ = 0x1E908CF0u;
    static constexpr ::std::uintptr_t kRva_IKLGLKAMCBI = 0x1E908DD0u;
    static constexpr ::std::uintptr_t kRva_OFMPHGGOLAB = 0x1E908DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBNCOMDENDH_TypeDefinitionIndex = 44265u;
#pragma pack(push, 1)
class LBNCOMDENDH : public ::Il2CppObject {
public:
    using u_u_c = ::LBNCOMDENDH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E909010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNCOMDENDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNCOMDENDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILABCLOBBPJ = ::LOIFHOHCBMH* (*)(void*, const ::MethodInfo*);
    struct Hook_ILABCLOBBPJ { static constexpr ::std::uintptr_t rva = 0x1E908CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILABCLOBBPJ"; using Fn = Fn_ILABCLOBBPJ; };
    ::LOIFHOHCBMH* ILABCLOBBPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNCOMDENDH_ILABCLOBBPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOIFHOHCBMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNCOMDENDH_ILABCLOBBPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKLGLKAMCBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IKLGLKAMCBI { static constexpr ::std::uintptr_t rva = 0x1E908DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLGLKAMCBI"; using Fn = Fn_IKLGLKAMCBI; };
    ::System::Boolean IKLGLKAMCBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNCOMDENDH_IKLGLKAMCBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNCOMDENDH_IKLGLKAMCBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFMPHGGOLAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OFMPHGGOLAB { static constexpr ::std::uintptr_t rva = 0x1E908DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFMPHGGOLAB"; using Fn = Fn_OFMPHGGOLAB; };
    ::System::Void OFMPHGGOLAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNCOMDENDH_OFMPHGGOLAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNCOMDENDH_OFMPHGGOLAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
