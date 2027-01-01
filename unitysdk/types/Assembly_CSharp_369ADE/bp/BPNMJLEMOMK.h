#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BPNMJLEMOMK_CTOR_OFFSET UNITYSDK_OFFSET(0xD163840)
#define BPNMJLEMOMK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD163AA0)
#define BPNMJLEMOMK_NDMEGEJBOEG_OFFSET UNITYSDK_OFFSET(0xD163CE0)
#define BPNMJLEMOMK_OBKNANIDMKH_OFFSET UNITYSDK_OFFSET(0xD164040)
#define BPNMJLEMOMK_KFJLGBHOONO_OFFSET UNITYSDK_OFFSET(0xD1640B0)
#define BPNMJLEMOMK_DHHAGHKLIJI_OFFSET UNITYSDK_OFFSET(0xD164100)
#define BPNMJLEMOMK_PEDFLCNLIOC_OFFSET UNITYSDK_OFFSET(0xD164150)
#define BPNMJLEMOMK_DDGDOBDOMKD_OFFSET UNITYSDK_OFFSET(0xD1641B0)
#define BPNMJLEMOMK_KBPMBBIJBKB_OFFSET UNITYSDK_OFFSET(0xD164200)
#define BPNMJLEMOMK_HBBAGPGNFKJ_OFFSET UNITYSDK_OFFSET(0xD164250)
#define BPNMJLEMOMK_OELFBHLOEMD_OFFSET UNITYSDK_OFFSET(0xD1642A0)
#define BPNMJLEMOMK_GEGEELPGEOH_OFFSET UNITYSDK_OFFSET(0xD164330)
#define BPNMJLEMOMK_MGLPJKBFEJK_OFFSET UNITYSDK_OFFSET(0xD164400)
#define BPNMJLEMOMK_HLHHHMHJJFH_OFFSET UNITYSDK_OFFSET(0xD1644D0)
#define BPNMJLEMOMK_DAMAAIIEEIP_OFFSET UNITYSDK_OFFSET(0xD1645A0)
#define BPNMJLEMOMK_ANDDCFBDOPM_OFFSET UNITYSDK_OFFSET(0xD164600)
#define BPNMJLEMOMK_GEHFJMKBCAM_OFFSET UNITYSDK_OFFSET(0xD164660)
#define BPNMJLEMOMK_DNCBPJPJIBN_OFFSET UNITYSDK_OFFSET(0xD1646C0)
#define BPNMJLEMOMK_FLMCAKFKMHD_OFFSET UNITYSDK_OFFSET(0xD164730)
#define BPNMJLEMOMK_GET_INPUTDATA_OFFSET UNITYSDK_OFFSET(0xD164820)
#define BPNMJLEMOMK_SET_INPUTDATA_OFFSET UNITYSDK_OFFSET(0xD164830)

namespace offsets {
struct BPNMJLEMOMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72212u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADHGKKKNJAB = 0x10u;
    static constexpr ::std::size_t kField_m_InputData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD163840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD163AA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NDMEGEJBOEG = 0xD163CE0u;
    static constexpr ::std::uintptr_t kRva_OBKNANIDMKH = 0xD164040u;
    static constexpr ::std::uintptr_t kRva_KFJLGBHOONO = 0xD1640B0u;
    static constexpr ::std::uintptr_t kRva_DHHAGHKLIJI = 0xD164100u;
    static constexpr ::std::uintptr_t kRva_PEDFLCNLIOC = 0xD164150u;
    static constexpr ::std::uintptr_t kRva_DDGDOBDOMKD = 0xD1641B0u;
    static constexpr ::std::uintptr_t kRva_KBPMBBIJBKB = 0xD164200u;
    static constexpr ::std::uintptr_t kRva_HBBAGPGNFKJ = 0xD164250u;
    static constexpr ::std::uintptr_t kRva_OELFBHLOEMD = 0xD1642A0u;
    static constexpr ::std::uintptr_t kRva_GEGEELPGEOH = 0xD164330u;
    static constexpr ::std::uintptr_t kRva_MGLPJKBFEJK = 0xD164400u;
    static constexpr ::std::uintptr_t kRva_HLHHHMHJJFH = 0xD1644D0u;
    static constexpr ::std::uintptr_t kRva_DAMAAIIEEIP = 0xD1645A0u;
    static constexpr ::std::uintptr_t kRva_ANDDCFBDOPM = 0xD164600u;
    static constexpr ::std::uintptr_t kRva_GEHFJMKBCAM = 0xD164660u;
    static constexpr ::std::uintptr_t kRva_DNCBPJPJIBN = 0xD1646C0u;
    static constexpr ::std::uintptr_t kRva_FLMCAKFKMHD = 0xD164730u;
    static constexpr ::std::uintptr_t kRva_get_InputData = 0xD164820u;
    static constexpr ::std::uintptr_t kRva_set_InputData = 0xD164830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPNMJLEMOMK_TypeDefinitionIndex = 72212u;
#pragma pack(push, 1)
class BPNMJLEMOMK : public ::Il2CppObject {
public:
    ::RPG::Client::ClientInputData* ADHGKKKNJAB; // 0x10
    ::GEIDBPKDFDC* m_InputData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD163840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD163AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NDMEGEJBOEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDMEGEJBOEG { static constexpr ::std::uintptr_t rva = 0xD163CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMEGEJBOEG"; using Fn = Fn_NDMEGEJBOEG; };
    ::System::Void NDMEGEJBOEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_NDMEGEJBOEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_NDMEGEJBOEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBKNANIDMKH = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OBKNANIDMKH { static constexpr ::std::uintptr_t rva = 0xD164040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKNANIDMKH"; using Fn = Fn_OBKNANIDMKH; };
    ::System::Void OBKNANIDMKH(::System::UInt32 a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_OBKNANIDMKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_OBKNANIDMKH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KFJLGBHOONO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFJLGBHOONO { static constexpr ::std::uintptr_t rva = 0xD1640B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFJLGBHOONO"; using Fn = Fn_KFJLGBHOONO; };
    ::System::Void KFJLGBHOONO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_KFJLGBHOONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_KFJLGBHOONO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHHAGHKLIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHHAGHKLIJI { static constexpr ::std::uintptr_t rva = 0xD164100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHHAGHKLIJI"; using Fn = Fn_DHHAGHKLIJI; };
    ::System::Void DHHAGHKLIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_DHHAGHKLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_DHHAGHKLIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEDFLCNLIOC = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PEDFLCNLIOC { static constexpr ::std::uintptr_t rva = 0xD164150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEDFLCNLIOC"; using Fn = Fn_PEDFLCNLIOC; };
    ::System::Void PEDFLCNLIOC(::System::Boolean a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_PEDFLCNLIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_PEDFLCNLIOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDGDOBDOMKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDGDOBDOMKD { static constexpr ::std::uintptr_t rva = 0xD1641B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGDOBDOMKD"; using Fn = Fn_DDGDOBDOMKD; };
    ::System::Void DDGDOBDOMKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_DDGDOBDOMKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_DDGDOBDOMKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBPMBBIJBKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBPMBBIJBKB { static constexpr ::std::uintptr_t rva = 0xD164200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPMBBIJBKB"; using Fn = Fn_KBPMBBIJBKB; };
    ::System::Void KBPMBBIJBKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_KBPMBBIJBKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_KBPMBBIJBKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBBAGPGNFKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBBAGPGNFKJ { static constexpr ::std::uintptr_t rva = 0xD164250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBBAGPGNFKJ"; using Fn = Fn_HBBAGPGNFKJ; };
    ::System::Void HBBAGPGNFKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_HBBAGPGNFKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_HBBAGPGNFKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OELFBHLOEMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OELFBHLOEMD { static constexpr ::std::uintptr_t rva = 0xD1642A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELFBHLOEMD"; using Fn = Fn_OELFBHLOEMD; };
    ::System::Void OELFBHLOEMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_OELFBHLOEMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_OELFBHLOEMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEGEELPGEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEGEELPGEOH { static constexpr ::std::uintptr_t rva = 0xD164330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEGEELPGEOH"; using Fn = Fn_GEGEELPGEOH; };
    ::System::Void GEGEELPGEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_GEGEELPGEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_GEGEELPGEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGLPJKBFEJK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MGLPJKBFEJK { static constexpr ::std::uintptr_t rva = 0xD164400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGLPJKBFEJK"; using Fn = Fn_MGLPJKBFEJK; };
    ::System::Void MGLPJKBFEJK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_MGLPJKBFEJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_MGLPJKBFEJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLHHHMHJJFH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HLHHHMHJJFH { static constexpr ::std::uintptr_t rva = 0xD1644D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHHHMHJJFH"; using Fn = Fn_HLHHHMHJJFH; };
    ::System::Void HLHHHMHJJFH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_HLHHHMHJJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_HLHHHMHJJFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAMAAIIEEIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DAMAAIIEEIP { static constexpr ::std::uintptr_t rva = 0xD1645A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAMAAIIEEIP"; using Fn = Fn_DAMAAIIEEIP; };
    ::System::Void DAMAAIIEEIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_DAMAAIIEEIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_DAMAAIIEEIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANDDCFBDOPM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANDDCFBDOPM { static constexpr ::std::uintptr_t rva = 0xD164600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANDDCFBDOPM"; using Fn = Fn_ANDDCFBDOPM; };
    ::System::Void ANDDCFBDOPM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_ANDDCFBDOPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_ANDDCFBDOPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEHFJMKBCAM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GEHFJMKBCAM { static constexpr ::std::uintptr_t rva = 0xD164660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEHFJMKBCAM"; using Fn = Fn_GEHFJMKBCAM; };
    ::System::Void GEHFJMKBCAM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_GEHFJMKBCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_GEHFJMKBCAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNCBPJPJIBN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNCBPJPJIBN { static constexpr ::std::uintptr_t rva = 0xD1646C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCBPJPJIBN"; using Fn = Fn_DNCBPJPJIBN; };
    ::System::Void DNCBPJPJIBN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_DNCBPJPJIBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_DNCBPJPJIBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLMCAKFKMHD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLMCAKFKMHD { static constexpr ::std::uintptr_t rva = 0xD164730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMCAKFKMHD"; using Fn = Fn_FLMCAKFKMHD; };
    ::System::Void FLMCAKFKMHD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_FLMCAKFKMHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_FLMCAKFKMHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputData = ::GEIDBPKDFDC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputData { static constexpr ::std::uintptr_t rva = 0xD164820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputData"; using Fn = Fn_get_InputData; };
    ::GEIDBPKDFDC* get_InputData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_GET_INPUTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEIDBPKDFDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_GET_INPUTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputData = ::System::Void (*)(void*, ::GEIDBPKDFDC*, const ::MethodInfo*);
    struct Hook_set_InputData { static constexpr ::std::uintptr_t rva = 0xD164830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputData"; using Fn = Fn_set_InputData; };
    ::System::Void set_InputData(::GEIDBPKDFDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNMJLEMOMK_SET_INPUTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEIDBPKDFDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNMJLEMOMK_SET_INPUTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPNMJLEMOMK) == 0x20, "BPNMJLEMOMK size mismatch");
static_assert(offsetof(BPNMJLEMOMK, ADHGKKKNJAB) == 0x10, "BPNMJLEMOMK.ADHGKKKNJAB offset mismatch");
static_assert(offsetof(BPNMJLEMOMK, m_InputData_k_u_BackingField) == 0x18, "BPNMJLEMOMK.m_InputData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
