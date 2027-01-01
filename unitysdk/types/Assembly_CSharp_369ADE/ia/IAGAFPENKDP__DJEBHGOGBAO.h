#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAGAFPENKDP_DJEBHGOGBAO_NIFLKKHKHOJ_OFFSET UNITYSDK_OFFSET(0x178F9C40)
#define IAGAFPENKDP_DJEBHGOGBAO_FOLOCMDHBDA_OFFSET UNITYSDK_OFFSET(0x178F9C80)
#define IAGAFPENKDP_DJEBHGOGBAO_COBBFNDGGKL_OFFSET UNITYSDK_OFFSET(0x178F9CC0)
#define IAGAFPENKDP_DJEBHGOGBAO_NBLFGIMJNNM_OFFSET UNITYSDK_OFFSET(0x178F9D00)

namespace offsets {
struct IAGAFPENKDP__DJEBHGOGBAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66207u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NIFLKKHKHOJ = 0x178F9C40u;
    static constexpr ::std::uintptr_t kRva_FOLOCMDHBDA = 0x178F9C80u;
    static constexpr ::std::uintptr_t kRva_COBBFNDGGKL = 0x178F9CC0u;
    static constexpr ::std::uintptr_t kRva_NBLFGIMJNNM = 0x178F9D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAGAFPENKDP__DJEBHGOGBAO_TypeDefinitionIndex = 66207u;
#pragma pack(push, 1)
class IAGAFPENKDP__DJEBHGOGBAO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NIFLKKHKHOJ = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_NIFLKKHKHOJ { static constexpr ::std::uintptr_t rva = 0x178F9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFLKKHKHOJ"; using Fn = Fn_NIFLKKHKHOJ; };
    static ::System::UInt32 NIFLKKHKHOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAGAFPENKDP_DJEBHGOGBAO_NIFLKKHKHOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAGAFPENKDP_DJEBHGOGBAO_NIFLKKHKHOJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FOLOCMDHBDA = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_FOLOCMDHBDA { static constexpr ::std::uintptr_t rva = 0x178F9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLOCMDHBDA"; using Fn = Fn_FOLOCMDHBDA; };
    static ::System::UInt32 FOLOCMDHBDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAGAFPENKDP_DJEBHGOGBAO_FOLOCMDHBDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAGAFPENKDP_DJEBHGOGBAO_FOLOCMDHBDA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_COBBFNDGGKL = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_COBBFNDGGKL { static constexpr ::std::uintptr_t rva = 0x178F9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBBFNDGGKL"; using Fn = Fn_COBBFNDGGKL; };
    static ::System::UInt32 COBBFNDGGKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAGAFPENKDP_DJEBHGOGBAO_COBBFNDGGKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAGAFPENKDP_DJEBHGOGBAO_COBBFNDGGKL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NBLFGIMJNNM = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_NBLFGIMJNNM { static constexpr ::std::uintptr_t rva = 0x178F9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLFGIMJNNM"; using Fn = Fn_NBLFGIMJNNM; };
    static ::System::UInt32 NBLFGIMJNNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAGAFPENKDP_DJEBHGOGBAO_NBLFGIMJNNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAGAFPENKDP_DJEBHGOGBAO_NBLFGIMJNNM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAGAFPENKDP__DJEBHGOGBAO) == 0x10, "IAGAFPENKDP__DJEBHGOGBAO size mismatch");
UNITYSDK_DIAG_POP
