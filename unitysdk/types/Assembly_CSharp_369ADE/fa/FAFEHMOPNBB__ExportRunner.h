#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define FAFEHMOPNBB_EXPORTRUNNER_CTOR_OFFSET UNITYSDK_OFFSET(0x17058A60)
#define FAFEHMOPNBB_EXPORTRUNNER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17055D50)
#define FAFEHMOPNBB_EXPORTRUNNER_BEGIN_OFFSET UNITYSDK_OFFSET(0x17055DC0)
#define FAFEHMOPNBB_EXPORTRUNNER_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x17058350)
#define FAFEHMOPNBB_EXPORTRUNNER_DDDJJHJJJBD_OFFSET UNITYSDK_OFFSET(0x170583E0)
#define FAFEHMOPNBB_EXPORTRUNNER_ICCKBHGBCPD_OFFSET UNITYSDK_OFFSET(0x17058480)
#define FAFEHMOPNBB_EXPORTRUNNER_ONGUI_OFFSET UNITYSDK_OFFSET(0x17058520)
#define FAFEHMOPNBB_EXPORTRUNNER_GODDMEPBENB_OFFSET UNITYSDK_OFFSET(0x17058690)

namespace offsets {
struct FAFEHMOPNBB__ExportRunner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76060u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJECNGGELFK = 0x18u;
    static constexpr ::std::size_t kField_CEKHDBPOJHO = 0x20u;
    static constexpr ::std::size_t kField_JGGDJHJHLDI = 0x28u;
    static constexpr ::std::size_t kField_NCLILBPNMNN = 0x2Cu;
    static constexpr ::std::size_t kField_PCENCBLCPAE = 0x30u;
    static constexpr ::std::size_t kField_JKPCEJLLGDH = 0x34u;
    static constexpr ::std::size_t kField_MFHKDHFJAHE = 0x38u;
    static constexpr ::std::size_t kField_EPDMOKHFKHG = 0x40u;
    static constexpr ::std::size_t kField_IMEEDAPLPLM = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17058A60u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17055D50u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x17055DC0u;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0x17058350u;
    static constexpr ::std::uintptr_t kRva_DDDJJHJJJBD = 0x170583E0u;
    static constexpr ::std::uintptr_t kRva_ICCKBHGBCPD = 0x17058480u;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0x17058520u;
    static constexpr ::std::uintptr_t kRva_GODDMEPBENB = 0x17058690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFEHMOPNBB__ExportRunner_TypeDefinitionIndex = 76060u;
#pragma pack(push, 1)
class FAFEHMOPNBB__ExportRunner : public ::UnityEngine::MonoBehaviour {
public:
    using m_Run_d_u_11 = ::FAFEHMOPNBB__ExportRunner__m_Run_d_u_11;
    using m_WriteNodeTree_d_u_13 = ::FAFEHMOPNBB__ExportRunner__m_WriteNodeTree_d_u_13;
    using m_WriteSnapshot_d_u_12 = ::FAFEHMOPNBB__ExportRunner__m_WriteSnapshot_d_u_12;
    ::Newtonsoft::Json::Linq::JObject* MJECNGGELFK; // 0x18
    ::System::String* CEKHDBPOJHO; // 0x20
    ::System::Int32 JGGDJHJHLDI; // 0x28
    ::System::Int32 NCLILBPNMNN; // 0x2C
    ::System::Int32 PCENCBLCPAE; // 0x30
    ::System::Boolean JKPCEJLLGDH; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::String* MFHKDHFJAHE; // 0x38
    ::UnityEngine::Rect EPDMOKHFKHG; // 0x40
    ::System::Boolean IMEEDAPLPLM; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17058A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JObject*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17055D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Newtonsoft::Json::Linq::JObject* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JObject*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x17055DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_BEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHFHNDEBGDH = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0x17058350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::System::Collections::IEnumerator* KHFHNDEBGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_KHFHNDEBGDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_KHFHNDEBGDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDDJJHJJJBD = ::System::Collections::IEnumerator* (*)(void*, ::Newtonsoft::Json::JsonTextWriter*, ::Newtonsoft::Json::Linq::JObject*, const ::MethodInfo*);
    struct Hook_DDDJJHJJJBD { static constexpr ::std::uintptr_t rva = 0x170583E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDJJHJJJBD"; using Fn = Fn_DDDJJHJJJBD; };
    ::System::Collections::IEnumerator* DDDJJHJJJBD(::Newtonsoft::Json::JsonTextWriter* a1, ::Newtonsoft::Json::Linq::JObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_DDDJJHJJJBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Newtonsoft::Json::JsonTextWriter*, ::Newtonsoft::Json::Linq::JObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_DDDJJHJJJBD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICCKBHGBCPD = ::System::Collections::IEnumerator* (*)(void*, ::Newtonsoft::Json::JsonTextWriter*, ::Newtonsoft::Json::Linq::JObject*, const ::MethodInfo*);
    struct Hook_ICCKBHGBCPD { static constexpr ::std::uintptr_t rva = 0x17058480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCKBHGBCPD"; using Fn = Fn_ICCKBHGBCPD; };
    ::System::Collections::IEnumerator* ICCKBHGBCPD(::Newtonsoft::Json::JsonTextWriter* a1, ::Newtonsoft::Json::Linq::JObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_ICCKBHGBCPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Newtonsoft::Json::JsonTextWriter*, ::Newtonsoft::Json::Linq::JObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_ICCKBHGBCPD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0x17058520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GODDMEPBENB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GODDMEPBENB { static constexpr ::std::uintptr_t rva = 0x17058690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODDMEPBENB"; using Fn = Fn_GODDMEPBENB; };
    ::System::Void GODDMEPBENB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_EXPORTRUNNER_GODDMEPBENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_EXPORTRUNNER_GODDMEPBENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFEHMOPNBB__ExportRunner) == 0x58, "FAFEHMOPNBB__ExportRunner size mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, MJECNGGELFK) == 0x18, "FAFEHMOPNBB__ExportRunner.MJECNGGELFK offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, CEKHDBPOJHO) == 0x20, "FAFEHMOPNBB__ExportRunner.CEKHDBPOJHO offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, JGGDJHJHLDI) == 0x28, "FAFEHMOPNBB__ExportRunner.JGGDJHJHLDI offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, NCLILBPNMNN) == 0x2C, "FAFEHMOPNBB__ExportRunner.NCLILBPNMNN offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, PCENCBLCPAE) == 0x30, "FAFEHMOPNBB__ExportRunner.PCENCBLCPAE offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, JKPCEJLLGDH) == 0x34, "FAFEHMOPNBB__ExportRunner.JKPCEJLLGDH offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, MFHKDHFJAHE) == 0x38, "FAFEHMOPNBB__ExportRunner.MFHKDHFJAHE offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, EPDMOKHFKHG) == 0x40, "FAFEHMOPNBB__ExportRunner.EPDMOKHFKHG offset mismatch");
static_assert(offsetof(FAFEHMOPNBB__ExportRunner, IMEEDAPLPLM) == 0x50, "FAFEHMOPNBB__ExportRunner.IMEEDAPLPLM offset mismatch");
UNITYSDK_DIAG_POP
