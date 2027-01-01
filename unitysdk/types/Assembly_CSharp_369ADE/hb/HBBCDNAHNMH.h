#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define HBBCDNAHNMH_CTOR_OFFSET UNITYSDK_OFFSET(0x176462E0)
#define HBBCDNAHNMH_OBJDDAIFHAI_OFFSET UNITYSDK_OFFSET(0x176462F0)
#define HBBCDNAHNMH_BGHONCCLFHF_OFFSET UNITYSDK_OFFSET(0x17646340)
#define HBBCDNAHNMH_CLIPNIBHGNE_OFFSET UNITYSDK_OFFSET(0x17646640)
#define HBBCDNAHNMH_MBLCFHLFDBI_OFFSET UNITYSDK_OFFSET(0x176466C0)
#define HBBCDNAHNMH_BDAGEKEAGFC_OFFSET UNITYSDK_OFFSET(0x17646F10)
#define HBBCDNAHNMH_MHIEKFJDAIB_OFFSET UNITYSDK_OFFSET(0x176463B0)
#define HBBCDNAHNMH_OIGLONAKGKF_OFFSET UNITYSDK_OFFSET(0x176468E0)
#define HBBCDNAHNMH_EFINNEDELBL_OFFSET UNITYSDK_OFFSET(0x17647270)
#define HBBCDNAHNMH_IDGGEEFGFHP_OFFSET UNITYSDK_OFFSET(0x17646A90)
#define HBBCDNAHNMH_ANIJBLGBLEI_OFFSET UNITYSDK_OFFSET(0x17647770)
#define HBBCDNAHNMH_HLJIEBGGEHC_OFFSET UNITYSDK_OFFSET(0x17647340)
#define HBBCDNAHNMH_NMGAGCKHIOJ_OFFSET UNITYSDK_OFFSET(0x17647840)
#define HBBCDNAHNMH_DEKPGHAGLMM_OFFSET UNITYSDK_OFFSET(0x17647A60)

namespace offsets {
struct HBBCDNAHNMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82397u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176462E0u;
    static constexpr ::std::uintptr_t kRva_OBJDDAIFHAI = 0x176462F0u;
    static constexpr int kSlot_OBJDDAIFHAI = 6;
    static constexpr ::std::uintptr_t kRva_BGHONCCLFHF = 0x17646340u;
    static constexpr ::std::uintptr_t kRva_CLIPNIBHGNE = 0x17646640u;
    static constexpr ::std::uintptr_t kRva_MBLCFHLFDBI = 0x176466C0u;
    static constexpr ::std::uintptr_t kRva_BDAGEKEAGFC = 0x17646F10u;
    static constexpr ::std::uintptr_t kRva_MHIEKFJDAIB = 0x176463B0u;
    static constexpr ::std::uintptr_t kRva_OIGLONAKGKF = 0x176468E0u;
    static constexpr ::std::uintptr_t kRva_EFINNEDELBL = 0x17647270u;
    static constexpr ::std::uintptr_t kRva_IDGGEEFGFHP = 0x17646A90u;
    static constexpr ::std::uintptr_t kRva_ANIJBLGBLEI = 0x17647770u;
    static constexpr ::std::uintptr_t kRva_HLJIEBGGEHC = 0x17647340u;
    static constexpr ::std::uintptr_t kRva_NMGAGCKHIOJ = 0x17647840u;
    static constexpr ::std::uintptr_t kRva_DEKPGHAGLMM = 0x17647A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBBCDNAHNMH_TypeDefinitionIndex = 82397u;
#pragma pack(push, 1)
class HBBCDNAHNMH : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176462E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBJDDAIFHAI = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OBJDDAIFHAI { static constexpr ::std::uintptr_t rva = 0x176462F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OBJDDAIFHAI"; using Fn = Fn_OBJDDAIFHAI; };
    ::System::Void OBJDDAIFHAI(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_OBJDDAIFHAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_OBJDDAIFHAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBJDDAIFHAI(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BGHONCCLFHF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BGHONCCLFHF { static constexpr ::std::uintptr_t rva = 0x17646340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGHONCCLFHF"; using Fn = Fn_BGHONCCLFHF; };
    ::System::Boolean BGHONCCLFHF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_BGHONCCLFHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_BGHONCCLFHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLIPNIBHGNE = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CLIPNIBHGNE { static constexpr ::std::uintptr_t rva = 0x17646640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLIPNIBHGNE"; using Fn = Fn_CLIPNIBHGNE; };
    ::System::Boolean CLIPNIBHGNE(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_CLIPNIBHGNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_CLIPNIBHGNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBLCFHLFDBI = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_MBLCFHLFDBI { static constexpr ::std::uintptr_t rva = 0x176466C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLCFHLFDBI"; using Fn = Fn_MBLCFHLFDBI; };
    ::System::Boolean MBLCFHLFDBI(::UnityEngine::Vector2 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_MBLCFHLFDBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_MBLCFHLFDBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDAGEKEAGFC = ::System::UInt32 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BDAGEKEAGFC { static constexpr ::std::uintptr_t rva = 0x17646F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDAGEKEAGFC"; using Fn = Fn_BDAGEKEAGFC; };
    static ::System::UInt32 BDAGEKEAGFC(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_BDAGEKEAGFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_BDAGEKEAGFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHIEKFJDAIB = ::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MHIEKFJDAIB { static constexpr ::std::uintptr_t rva = 0x176463B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHIEKFJDAIB"; using Fn = Fn_MHIEKFJDAIB; };
    ::System::Boolean MHIEKFJDAIB(::System::UInt32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_MHIEKFJDAIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_MHIEKFJDAIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIGLONAKGKF = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_OIGLONAKGKF { static constexpr ::std::uintptr_t rva = 0x176468E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGLONAKGKF"; using Fn = Fn_OIGLONAKGKF; };
    ::UnityEngine::Ray OIGLONAKGKF(::UnityEngine::Ray a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_OIGLONAKGKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_OIGLONAKGKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFINNEDELBL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Ray, ::System::Single, const ::MethodInfo*);
    struct Hook_EFINNEDELBL { static constexpr ::std::uintptr_t rva = 0x17647270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFINNEDELBL"; using Fn = Fn_EFINNEDELBL; };
    ::UnityEngine::Vector3 EFINNEDELBL(::UnityEngine::Ray a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_EFINNEDELBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Ray, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_EFINNEDELBL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDGGEEFGFHP = ::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IDGGEEFGFHP { static constexpr ::std::uintptr_t rva = 0x17646A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDGGEEFGFHP"; using Fn = Fn_IDGGEEFGFHP; };
    ::System::Boolean IDGGEEFGFHP(::UnityEngine::Ray a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_IDGGEEFGFHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_IDGGEEFGFHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANIJBLGBLEI = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANIJBLGBLEI { static constexpr ::std::uintptr_t rva = 0x17647770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIJBLGBLEI"; using Fn = Fn_ANIJBLGBLEI; };
    ::System::Single ANIJBLGBLEI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_ANIJBLGBLEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_ANIJBLGBLEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLJIEBGGEHC = ::System::Boolean (*)(void*, ::UnityEngine::Ray, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HLJIEBGGEHC { static constexpr ::std::uintptr_t rva = 0x17647340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJIEBGGEHC"; using Fn = Fn_HLJIEBGGEHC; };
    ::System::Boolean HLJIEBGGEHC(::UnityEngine::Ray a1, ::System::Int32 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_HLJIEBGGEHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Ray, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_HLJIEBGGEHC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NMGAGCKHIOJ = ::System::Boolean (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_NMGAGCKHIOJ { static constexpr ::std::uintptr_t rva = 0x17647840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGAGCKHIOJ"; using Fn = Fn_NMGAGCKHIOJ; };
    ::System::Boolean NMGAGCKHIOJ(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_NMGAGCKHIOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_NMGAGCKHIOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEKPGHAGLMM = ::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_DEKPGHAGLMM { static constexpr ::std::uintptr_t rva = 0x17647A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEKPGHAGLMM"; using Fn = Fn_DEKPGHAGLMM; };
    ::System::Boolean DEKPGHAGLMM(::UnityEngine::Ray a1, ::UnityEngine::Vector3Int a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBCDNAHNMH_DEKPGHAGLMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Ray, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBCDNAHNMH_DEKPGHAGLMM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBBCDNAHNMH) == 0x18, "HBBCDNAHNMH size mismatch");
static_assert(offsetof(HBBCDNAHNMH, PDENFEFCAGN) == 0x10, "HBBCDNAHNMH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
