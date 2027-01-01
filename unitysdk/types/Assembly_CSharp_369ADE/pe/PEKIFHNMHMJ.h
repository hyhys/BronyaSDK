#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEKIFHNMHMJ_LJEPKEGFGHA_OFFSET UNITYSDK_OFFSET(0xD322CF0)
#define PEKIFHNMHMJ_GLEEJFBNGNK_OFFSET UNITYSDK_OFFSET(0xD322D20)
#define PEKIFHNMHMJ_HHLHHHDMHJN_OFFSET UNITYSDK_OFFSET(0xD322DE0)
#define PEKIFHNMHMJ_HHLHHHDMHJN_OFFSET_2 UNITYSDK_OFFSET(0xD322F60)
#define PEKIFHNMHMJ_LHNHEMLKING_OFFSET UNITYSDK_OFFSET(0xD323040)

namespace offsets {
struct PEKIFHNMHMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LJEPKEGFGHA = 0xD322CF0u;
    static constexpr ::std::uintptr_t kRva_GLEEJFBNGNK = 0xD322D20u;
    static constexpr ::std::uintptr_t kRva_HHLHHHDMHJN = 0xD322DE0u;
    static constexpr ::std::uintptr_t kRva_HHLHHHDMHJN_2 = 0xD322F60u;
    static constexpr ::std::uintptr_t kRva_LHNHEMLKING = 0xD323040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEKIFHNMHMJ_TypeDefinitionIndex = 50929u;
#pragma pack(push, 1)
class PEKIFHNMHMJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LJEPKEGFGHA = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LJEPKEGFGHA { static constexpr ::std::uintptr_t rva = 0xD322CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJEPKEGFGHA"; using Fn = Fn_LJEPKEGFGHA; };
    static ::System::Boolean LJEPKEGFGHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKIFHNMHMJ_LJEPKEGFGHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKIFHNMHMJ_LJEPKEGFGHA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GLEEJFBNGNK = ::System::Void (*)(::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLEEJFBNGNK { static constexpr ::std::uintptr_t rva = 0xD322D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEEJFBNGNK"; using Fn = Fn_GLEEJFBNGNK; };
    static ::System::Void GLEEJFBNGNK(::UnityEngine::Material* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKIFHNMHMJ_GLEEJFBNGNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKIFHNMHMJ_GLEEJFBNGNK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HHLHHHDMHJN = ::System::Boolean (*)(::VLB::VolumetricLightBeam*, ::VLB::VolumetricLightBeam*, ::System::String**, const ::MethodInfo*);
    struct Hook_HHLHHHDMHJN { static constexpr ::std::uintptr_t rva = 0xD322DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLHHHDMHJN"; using Fn = Fn_HHLHHHDMHJN; };
    static ::System::Boolean HHLHHHDMHJN(::VLB::VolumetricLightBeam* a1, ::VLB::VolumetricLightBeam* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKIFHNMHMJ_HHLHHHDMHJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::VLB::VolumetricLightBeam*, ::VLB::VolumetricLightBeam*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKIFHNMHMJ_HHLHHHDMHJN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HHLHHHDMHJN_2 = ::System::Boolean (*)(::VLB::VolumetricLightBeam*, ::System::String**, const ::MethodInfo*);
    struct Hook_HHLHHHDMHJN_2 { static constexpr ::std::uintptr_t rva = 0xD322F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLHHHDMHJN"; using Fn = Fn_HHLHHHDMHJN_2; };
    static ::System::Boolean HHLHHHDMHJN_2(::VLB::VolumetricLightBeam* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKIFHNMHMJ_HHLHHHDMHJN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::VLB::VolumetricLightBeam*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKIFHNMHMJ_HHLHHHDMHJN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LHNHEMLKING = ::System::Void (*)(::System::String**, ::System::String*, const ::MethodInfo*);
    struct Hook_LHNHEMLKING { static constexpr ::std::uintptr_t rva = 0xD323040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHNHEMLKING"; using Fn = Fn_LHNHEMLKING; };
    static ::System::Void LHNHEMLKING(::System::String** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEKIFHNMHMJ_LHNHEMLKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEKIFHNMHMJ_LHNHEMLKING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEKIFHNMHMJ) == 0x10, "PEKIFHNMHMJ size mismatch");
UNITYSDK_DIAG_POP
