#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CDOMNOHBJGD_KKNHHLEHDPK_OFFSET UNITYSDK_OFFSET(0xDAF7050)
#define CDOMNOHBJGD_KKNHHLEHDPK_OFFSET_2 UNITYSDK_OFFSET(0xDAF70F0)
#define CDOMNOHBJGD_BDGHMAJNEIN_OFFSET UNITYSDK_OFFSET(0xDAF72A0)
#define CDOMNOHBJGD_LHJLLAHDCJN_OFFSET UNITYSDK_OFFSET(0xDAF7350)
#define CDOMNOHBJGD_DIIPCFHLLHF_OFFSET UNITYSDK_OFFSET(0xDAF73F0)
#define CDOMNOHBJGD_DIIPCFHLLHF_OFFSET_2 UNITYSDK_OFFSET(0xDAF74B0)

namespace offsets {
struct CDOMNOHBJGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71158u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KKNHHLEHDPK = 0xDAF7050u;
    static constexpr ::std::uintptr_t kRva_KKNHHLEHDPK_2 = 0xDAF70F0u;
    static constexpr ::std::uintptr_t kRva_BDGHMAJNEIN = 0xDAF72A0u;
    static constexpr ::std::uintptr_t kRva_LHJLLAHDCJN = 0xDAF7350u;
    static constexpr ::std::uintptr_t kRva_DIIPCFHLLHF = 0xDAF73F0u;
    static constexpr ::std::uintptr_t kRva_DIIPCFHLLHF_2 = 0xDAF74B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDOMNOHBJGD_TypeDefinitionIndex = 71158u;
#pragma pack(push, 1)
class CDOMNOHBJGD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKNHHLEHDPK = ::KDMEFGANLKI* (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KKNHHLEHDPK { static constexpr ::std::uintptr_t rva = 0xDAF7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNHHLEHDPK"; using Fn = Fn_KKNHHLEHDPK; };
    static ::KDMEFGANLKI* KKNHHLEHDPK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOMNOHBJGD_KKNHHLEHDPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOMNOHBJGD_KKNHHLEHDPK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKNHHLEHDPK_2 = ::KDMEFGANLKI* (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KKNHHLEHDPK_2 { static constexpr ::std::uintptr_t rva = 0xDAF70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNHHLEHDPK"; using Fn = Fn_KKNHHLEHDPK_2; };
    static ::KDMEFGANLKI* KKNHHLEHDPK_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOMNOHBJGD_KKNHHLEHDPK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDMEFGANLKI* (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOMNOHBJGD_KKNHHLEHDPK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BDGHMAJNEIN = ::BKCJLICDPMD* (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_BDGHMAJNEIN { static constexpr ::std::uintptr_t rva = 0xDAF72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDGHMAJNEIN"; using Fn = Fn_BDGHMAJNEIN; };
    static ::BKCJLICDPMD* BDGHMAJNEIN(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOMNOHBJGD_BDGHMAJNEIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKCJLICDPMD* (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOMNOHBJGD_BDGHMAJNEIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHJLLAHDCJN = ::UnityEngine::Vector3 (*)(::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_LHJLLAHDCJN { static constexpr ::std::uintptr_t rva = 0xDAF7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJLLAHDCJN"; using Fn = Fn_LHJLLAHDCJN; };
    static ::UnityEngine::Vector3 LHJLLAHDCJN(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOMNOHBJGD_LHJLLAHDCJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOMNOHBJGD_LHJLLAHDCJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIIPCFHLLHF = ::UnityEngine::Quaternion (*)(::KDMEFGANLKI*, const ::MethodInfo*);
    struct Hook_DIIPCFHLLHF { static constexpr ::std::uintptr_t rva = 0xDAF73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIPCFHLLHF"; using Fn = Fn_DIIPCFHLLHF; };
    static ::UnityEngine::Quaternion DIIPCFHLLHF(::KDMEFGANLKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOMNOHBJGD_DIIPCFHLLHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::KDMEFGANLKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOMNOHBJGD_DIIPCFHLLHF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIIPCFHLLHF_2 = ::UnityEngine::Quaternion (*)(::BKCJLICDPMD*, const ::MethodInfo*);
    struct Hook_DIIPCFHLLHF_2 { static constexpr ::std::uintptr_t rva = 0xDAF74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIPCFHLLHF"; using Fn = Fn_DIIPCFHLLHF_2; };
    static ::UnityEngine::Quaternion DIIPCFHLLHF_2(::BKCJLICDPMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOMNOHBJGD_DIIPCFHLLHF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::BKCJLICDPMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOMNOHBJGD_DIIPCFHLLHF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDOMNOHBJGD) == 0x10, "CDOMNOHBJGD size mismatch");
UNITYSDK_DIAG_POP
