#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBEHJBOGLII_CTOR_OFFSET UNITYSDK_OFFSET(0x14B26A00)
#define EBEHJBOGLII_BFHOACEIHFK_OFFSET UNITYSDK_OFFSET(0x14B26B10)
#define EBEHJBOGLII_NCDKIPILDPD_OFFSET UNITYSDK_OFFSET(0x14B26B60)
#define EBEHJBOGLII_KCNMJFALNDA_OFFSET UNITYSDK_OFFSET(0x14B26BC0)
#define EBEHJBOGLII_BFEODMLFILK_OFFSET UNITYSDK_OFFSET(0x14B26C20)
#define EBEHJBOGLII_DKBNNGMAIFO_OFFSET UNITYSDK_OFFSET(0x14B26CB0)
#define EBEHJBOGLII_IPHIJHNKOEI_OFFSET UNITYSDK_OFFSET(0x14B26EE0)
#define EBEHJBOGLII_LFKDIJGIEPL_OFFSET UNITYSDK_OFFSET(0x14B270C0)
#define EBEHJBOGLII_DNPKHBEFENB_OFFSET UNITYSDK_OFFSET(0x14B27280)
#define EBEHJBOGLII_JHKNIHOPICH_OFFSET UNITYSDK_OFFSET(0x14B27590)
#define EBEHJBOGLII_JHEFDPMJHLF_OFFSET UNITYSDK_OFFSET(0x14B27B30)
#define EBEHJBOGLII_MKLCACDDFFC_OFFSET UNITYSDK_OFFSET(0x14B27BA0)

namespace offsets {
struct EBEHJBOGLII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85731u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::size_t kField_DGCANALFCLI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B26A00u;
    static constexpr ::std::uintptr_t kRva_BFHOACEIHFK = 0x14B26B10u;
    static constexpr ::std::uintptr_t kRva_NCDKIPILDPD = 0x14B26B60u;
    static constexpr ::std::uintptr_t kRva_KCNMJFALNDA = 0x14B26BC0u;
    static constexpr ::std::uintptr_t kRva_BFEODMLFILK = 0x14B26C20u;
    static constexpr ::std::uintptr_t kRva_DKBNNGMAIFO = 0x14B26CB0u;
    static constexpr ::std::uintptr_t kRva_IPHIJHNKOEI = 0x14B26EE0u;
    static constexpr ::std::uintptr_t kRva_LFKDIJGIEPL = 0x14B270C0u;
    static constexpr ::std::uintptr_t kRva_DNPKHBEFENB = 0x14B27280u;
    static constexpr ::std::uintptr_t kRva_JHKNIHOPICH = 0x14B27590u;
    static constexpr ::std::uintptr_t kRva_JHEFDPMJHLF = 0x14B27B30u;
    static constexpr ::std::uintptr_t kRva_MKLCACDDFFC = 0x14B27BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBEHJBOGLII_TypeDefinitionIndex = 85731u;
#pragma pack(push, 1)
class EBEHJBOGLII : public ::Il2CppObject {
public:
    ::PHKEBBMDJKD* LBNAGLIGKIO; // 0x10
    ::GNDPHNBIDJJ* MJHHLOPFDNK; // 0x18
    ::System::UInt32 DGCANALFCLI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PHKEBBMDJKD*, ::GNDPHNBIDJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B26A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PHKEBBMDJKD* a1, ::GNDPHNBIDJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHKEBBMDJKD*, ::GNDPHNBIDJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BFHOACEIHFK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BFHOACEIHFK { static constexpr ::std::uintptr_t rva = 0x14B26B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFHOACEIHFK"; using Fn = Fn_BFHOACEIHFK; };
    ::Il2CppObject* BFHOACEIHFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_BFHOACEIHFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_BFHOACEIHFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCDKIPILDPD = ::BNNGDLLACML* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NCDKIPILDPD { static constexpr ::std::uintptr_t rva = 0x14B26B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDKIPILDPD"; using Fn = Fn_NCDKIPILDPD; };
    ::BNNGDLLACML* NCDKIPILDPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_NCDKIPILDPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNNGDLLACML* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_NCDKIPILDPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCNMJFALNDA = ::BNNGDLLACML* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KCNMJFALNDA { static constexpr ::std::uintptr_t rva = 0x14B26BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNMJFALNDA"; using Fn = Fn_KCNMJFALNDA; };
    ::BNNGDLLACML* KCNMJFALNDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_KCNMJFALNDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNNGDLLACML* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_KCNMJFALNDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFEODMLFILK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFEODMLFILK { static constexpr ::std::uintptr_t rva = 0x14B26C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEODMLFILK"; using Fn = Fn_BFEODMLFILK; };
    ::System::Boolean BFEODMLFILK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_BFEODMLFILK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_BFEODMLFILK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKBNNGMAIFO = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DKBNNGMAIFO { static constexpr ::std::uintptr_t rva = 0x14B26CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBNNGMAIFO"; using Fn = Fn_DKBNNGMAIFO; };
    ::System::Void DKBNNGMAIFO(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_DKBNNGMAIFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_DKBNNGMAIFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPHIJHNKOEI = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPHIJHNKOEI { static constexpr ::std::uintptr_t rva = 0x14B26EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHIJHNKOEI"; using Fn = Fn_IPHIJHNKOEI; };
    ::System::Void IPHIJHNKOEI(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_IPHIJHNKOEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_IPHIJHNKOEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFKDIJGIEPL = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LFKDIJGIEPL { static constexpr ::std::uintptr_t rva = 0x14B270C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKDIJGIEPL"; using Fn = Fn_LFKDIJGIEPL; };
    ::Il2CppObject* LFKDIJGIEPL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_LFKDIJGIEPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_LFKDIJGIEPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNPKHBEFENB = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNPKHBEFENB { static constexpr ::std::uintptr_t rva = 0x14B27280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPKHBEFENB"; using Fn = Fn_DNPKHBEFENB; };
    ::Il2CppList<::System::UInt32>* DNPKHBEFENB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_DNPKHBEFENB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_DNPKHBEFENB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHKNIHOPICH = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHKNIHOPICH { static constexpr ::std::uintptr_t rva = 0x14B27590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHKNIHOPICH"; using Fn = Fn_JHKNIHOPICH; };
    ::System::Void JHKNIHOPICH(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_JHKNIHOPICH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_JHKNIHOPICH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHEFDPMJHLF = ::BHOFLJKBALH* (*)(void*, const ::MethodInfo*);
    struct Hook_JHEFDPMJHLF { static constexpr ::std::uintptr_t rva = 0x14B27B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEFDPMJHLF"; using Fn = Fn_JHEFDPMJHLF; };
    ::BHOFLJKBALH* JHEFDPMJHLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_JHEFDPMJHLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHOFLJKBALH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_JHEFDPMJHLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKLCACDDFFC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MKLCACDDFFC { static constexpr ::std::uintptr_t rva = 0x14B27BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLCACDDFFC"; using Fn = Fn_MKLCACDDFFC; };
    ::System::UInt32 MKLCACDDFFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBEHJBOGLII_MKLCACDDFFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBEHJBOGLII_MKLCACDDFFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBEHJBOGLII) == 0x28, "EBEHJBOGLII size mismatch");
static_assert(offsetof(EBEHJBOGLII, LBNAGLIGKIO) == 0x10, "EBEHJBOGLII.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(EBEHJBOGLII, MJHHLOPFDNK) == 0x18, "EBEHJBOGLII.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(EBEHJBOGLII, DGCANALFCLI) == 0x20, "EBEHJBOGLII.DGCANALFCLI offset mismatch");
UNITYSDK_DIAG_POP
