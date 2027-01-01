#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NLMEGJGJBNN_CTOR_OFFSET UNITYSDK_OFFSET(0xCD0E7A0)
#define NLMEGJGJBNN_LOHIEAKFFEA_OFFSET UNITYSDK_OFFSET(0xCD0DFD0)
#define NLMEGJGJBNN_PAOHHKELDLG_OFFSET UNITYSDK_OFFSET(0xCD0E050)
#define NLMEGJGJBNN_AOLIGGAEOIB_OFFSET UNITYSDK_OFFSET(0xCD0E170)
#define NLMEGJGJBNN_GDBLCDDLENP_OFFSET UNITYSDK_OFFSET(0xCD0E260)
#define NLMEGJGJBNN_ACCKFFALFMG_OFFSET UNITYSDK_OFFSET(0xCD0E380)
#define NLMEGJGJBNN_BGGPFKCHALH_OFFSET UNITYSDK_OFFSET(0xCD0E590)
#define NLMEGJGJBNN_PCPPAFLMPCM_OFFSET UNITYSDK_OFFSET(0xCD0E620)
#define NLMEGJGJBNN_IGBHPLMADED_OFFSET UNITYSDK_OFFSET(0xCD0E690)
#define NLMEGJGJBNN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCD0E720)

namespace offsets {
struct NLMEGJGJBNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59481u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPBKCMFMKDO = 0x10u;
    static constexpr ::std::size_t kField_BEKHLKNLNPJ = 0x18u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x20u;
    static constexpr ::std::size_t kField_ILIGGDLECFK = 0x28u;
    static constexpr ::std::size_t kField_KJMFAKGGKNB = 0x30u;
    static constexpr ::std::size_t kField_PKIBPKHADHA = 0x38u;
    static constexpr ::std::size_t kField_JLFGEFDOHEJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD0E7A0u;
    static constexpr ::std::uintptr_t kRva_LOHIEAKFFEA = 0xCD0DFD0u;
    static constexpr ::std::uintptr_t kRva_PAOHHKELDLG = 0xCD0E050u;
    static constexpr ::std::uintptr_t kRva_AOLIGGAEOIB = 0xCD0E170u;
    static constexpr ::std::uintptr_t kRva_GDBLCDDLENP = 0xCD0E260u;
    static constexpr ::std::uintptr_t kRva_ACCKFFALFMG = 0xCD0E380u;
    static constexpr ::std::uintptr_t kRva_BGGPFKCHALH = 0xCD0E590u;
    static constexpr ::std::uintptr_t kRva_PCPPAFLMPCM = 0xCD0E620u;
    static constexpr ::std::uintptr_t kRva_IGBHPLMADED = 0xCD0E690u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCD0E720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLMEGJGJBNN_TypeDefinitionIndex = 59481u;
#pragma pack(push, 1)
class NLMEGJGJBNN : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt64>* MPBKCMFMKDO; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* BEKHLKNLNPJ; // 0x18
    ::UnityEngine::AI::NavMeshPath* IPKCFNKIDMB; // 0x20
    ::Il2CppArray<::System::UInt32>* ILIGGDLECFK; // 0x28
    ::Il2CppArray<::System::Byte>* KJMFAKGGKNB; // 0x30
    ::System::Int32 PKIBPKHADHA; // 0x38
    ::System::Int32 JLFGEFDOHEJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD0E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOHIEAKFFEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOHIEAKFFEA { static constexpr ::std::uintptr_t rva = 0xCD0DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOHIEAKFFEA"; using Fn = Fn_LOHIEAKFFEA; };
    ::System::Boolean LOHIEAKFFEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_LOHIEAKFFEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_LOHIEAKFFEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAOHHKELDLG = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PAOHHKELDLG { static constexpr ::std::uintptr_t rva = 0xCD0E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAOHHKELDLG"; using Fn = Fn_PAOHHKELDLG; };
    ::UnityEngine::Vector3 PAOHHKELDLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_PAOHHKELDLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_PAOHHKELDLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOLIGGAEOIB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_AOLIGGAEOIB { static constexpr ::std::uintptr_t rva = 0xCD0E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLIGGAEOIB"; using Fn = Fn_AOLIGGAEOIB; };
    ::UnityEngine::Vector3 AOLIGGAEOIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_AOLIGGAEOIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_AOLIGGAEOIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDBLCDDLENP = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GDBLCDDLENP { static constexpr ::std::uintptr_t rva = 0xCD0E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDBLCDDLENP"; using Fn = Fn_GDBLCDDLENP; };
    ::UnityEngine::Vector3 GDBLCDDLENP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_GDBLCDDLENP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_GDBLCDDLENP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACCKFFALFMG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ACCKFFALFMG { static constexpr ::std::uintptr_t rva = 0xCD0E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCKFFALFMG"; using Fn = Fn_ACCKFFALFMG; };
    ::System::Single ACCKFFALFMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_ACCKFFALFMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_ACCKFFALFMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGGPFKCHALH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BGGPFKCHALH { static constexpr ::std::uintptr_t rva = 0xCD0E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGGPFKCHALH"; using Fn = Fn_BGGPFKCHALH; };
    ::System::Void BGGPFKCHALH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_BGGPFKCHALH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_BGGPFKCHALH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCPPAFLMPCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCPPAFLMPCM { static constexpr ::std::uintptr_t rva = 0xCD0E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPPAFLMPCM"; using Fn = Fn_PCPPAFLMPCM; };
    ::System::Boolean PCPPAFLMPCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_PCPPAFLMPCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_PCPPAFLMPCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGBHPLMADED = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IGBHPLMADED { static constexpr ::std::uintptr_t rva = 0xCD0E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBHPLMADED"; using Fn = Fn_IGBHPLMADED; };
    ::System::Boolean IGBHPLMADED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_IGBHPLMADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_IGBHPLMADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCD0E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMEGJGJBNN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMEGJGJBNN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLMEGJGJBNN) == 0x40, "NLMEGJGJBNN size mismatch");
static_assert(offsetof(NLMEGJGJBNN, MPBKCMFMKDO) == 0x10, "NLMEGJGJBNN.MPBKCMFMKDO offset mismatch");
static_assert(offsetof(NLMEGJGJBNN, BEKHLKNLNPJ) == 0x18, "NLMEGJGJBNN.BEKHLKNLNPJ offset mismatch");
static_assert(offsetof(NLMEGJGJBNN, IPKCFNKIDMB) == 0x20, "NLMEGJGJBNN.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(NLMEGJGJBNN, ILIGGDLECFK) == 0x28, "NLMEGJGJBNN.ILIGGDLECFK offset mismatch");
static_assert(offsetof(NLMEGJGJBNN, KJMFAKGGKNB) == 0x30, "NLMEGJGJBNN.KJMFAKGGKNB offset mismatch");
static_assert(offsetof(NLMEGJGJBNN, PKIBPKHADHA) == 0x38, "NLMEGJGJBNN.PKIBPKHADHA offset mismatch");
static_assert(offsetof(NLMEGJGJBNN, JLFGEFDOHEJ) == 0x3C, "NLMEGJGJBNN.JLFGEFDOHEJ offset mismatch");
UNITYSDK_DIAG_POP
