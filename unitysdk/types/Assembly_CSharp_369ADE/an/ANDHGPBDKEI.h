#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANDHGPBDKEI_CTOR_OFFSET UNITYSDK_OFFSET(0x170AF720)
#define ANDHGPBDKEI_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x170AFBC0)
#define ANDHGPBDKEI_FHAKABPDEOE_OFFSET UNITYSDK_OFFSET(0x170AFC10)
#define ANDHGPBDKEI_MADGGPDJHMF_OFFSET UNITYSDK_OFFSET(0x170AFC70)
#define ANDHGPBDKEI_OBHJDHPLOEM_OFFSET UNITYSDK_OFFSET(0x170AFEC0)
#define ANDHGPBDKEI_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x170B0020)
#define ANDHGPBDKEI_CMMLLEFOFFK_OFFSET UNITYSDK_OFFSET(0x170B0150)
#define ANDHGPBDKEI_OAKBNCNJOHK_OFFSET UNITYSDK_OFFSET(0x170B0340)
#define ANDHGPBDKEI_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0x170AF8B0)
#define ANDHGPBDKEI_IHKIODHNGCE_OFFSET UNITYSDK_OFFSET(0x170B03E0)
#define ANDHGPBDKEI_IMJGAEHILOC_OFFSET UNITYSDK_OFFSET(0x170AFE20)

namespace offsets {
struct ANDHGPBDKEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52151u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDMJPBNNHNM = 0x10u;
    static constexpr ::std::size_t kField_GKGOPMJCPKA = 0x18u;
    static constexpr ::std::size_t kField_IHEJBJCEAJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170AF720u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x170AFBC0u;
    static constexpr ::std::uintptr_t kRva_FHAKABPDEOE = 0x170AFC10u;
    static constexpr ::std::uintptr_t kRva_MADGGPDJHMF = 0x170AFC70u;
    static constexpr ::std::uintptr_t kRva_OBHJDHPLOEM = 0x170AFEC0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x170B0020u;
    static constexpr ::std::uintptr_t kRva_CMMLLEFOFFK = 0x170B0150u;
    static constexpr ::std::uintptr_t kRva_OAKBNCNJOHK = 0x170B0340u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0x170AF8B0u;
    static constexpr ::std::uintptr_t kRva_IHKIODHNGCE = 0x170B03E0u;
    static constexpr ::std::uintptr_t kRva_IMJGAEHILOC = 0x170AFE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANDHGPBDKEI_TypeDefinitionIndex = 52151u;
#pragma pack(push, 1)
class ANDHGPBDKEI : public ::Il2CppObject {
public:
    ::Il2CppObject* LDMJPBNNHNM; // 0x10
    ::Il2CppList<::Sofa::BaseSofaControl*>* GKGOPMJCPKA; // 0x18
    ::Il2CppList<::Sofa::BaseSofaControl*>* IHEJBJCEAJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170AF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x170AFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHAKABPDEOE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHAKABPDEOE { static constexpr ::std::uintptr_t rva = 0x170AFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAKABPDEOE"; using Fn = Fn_FHAKABPDEOE; };
    ::System::Boolean FHAKABPDEOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_FHAKABPDEOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_FHAKABPDEOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MADGGPDJHMF = ::System::Boolean (*)(void*, ::System::Type*, ::Sofa::BaseSofaControl**, const ::MethodInfo*);
    struct Hook_MADGGPDJHMF { static constexpr ::std::uintptr_t rva = 0x170AFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADGGPDJHMF"; using Fn = Fn_MADGGPDJHMF; };
    ::System::Boolean MADGGPDJHMF(::System::Type* a1, ::Sofa::BaseSofaControl** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_MADGGPDJHMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::Sofa::BaseSofaControl**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_MADGGPDJHMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBHJDHPLOEM = ::System::Boolean (*)(void*, ::System::Int32, ::Sofa::BaseSofaControl**, const ::MethodInfo*);
    struct Hook_OBHJDHPLOEM { static constexpr ::std::uintptr_t rva = 0x170AFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHJDHPLOEM"; using Fn = Fn_OBHJDHPLOEM; };
    ::System::Boolean OBHJDHPLOEM(::System::Int32 a1, ::Sofa::BaseSofaControl** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_OBHJDHPLOEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Sofa::BaseSofaControl**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_OBHJDHPLOEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Boolean (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x170B0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Boolean ABKBOGIGAEH(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_ABKBOGIGAEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_ABKBOGIGAEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMMLLEFOFFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMMLLEFOFFK { static constexpr ::std::uintptr_t rva = 0x170B0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMLLEFOFFK"; using Fn = Fn_CMMLLEFOFFK; };
    ::System::Void CMMLLEFOFFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_CMMLLEFOFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_CMMLLEFOFFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAKBNCNJOHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAKBNCNJOHK { static constexpr ::std::uintptr_t rva = 0x170B0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAKBNCNJOHK"; using Fn = Fn_OAKBNCNJOHK; };
    ::System::Void OAKBNCNJOHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_OAKBNCNJOHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_OAKBNCNJOHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::Sofa::BaseSofaControl*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0x170AF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    static ::System::Void EHFLDBMLBPM(::UnityEngine::Transform* a1, ::Il2CppList<::Sofa::BaseSofaControl*>* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::Il2CppList<::Sofa::BaseSofaControl*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_EHFLDBMLBPM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IHKIODHNGCE = ::System::Boolean (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IHKIODHNGCE { static constexpr ::std::uintptr_t rva = 0x170B03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKIODHNGCE"; using Fn = Fn_IHKIODHNGCE; };
    static ::System::Boolean IHKIODHNGCE(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_IHKIODHNGCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_IHKIODHNGCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IMJGAEHILOC = ::System::Void (*)(::Sofa::BaseSofaControl*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IMJGAEHILOC { static constexpr ::std::uintptr_t rva = 0x170AFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJGAEHILOC"; using Fn = Fn_IMJGAEHILOC; };
    static ::System::Void IMJGAEHILOC(::Sofa::BaseSofaControl* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDHGPBDKEI_IMJGAEHILOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Sofa::BaseSofaControl*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDHGPBDKEI_IMJGAEHILOC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANDHGPBDKEI) == 0x28, "ANDHGPBDKEI size mismatch");
static_assert(offsetof(ANDHGPBDKEI, LDMJPBNNHNM) == 0x10, "ANDHGPBDKEI.LDMJPBNNHNM offset mismatch");
static_assert(offsetof(ANDHGPBDKEI, GKGOPMJCPKA) == 0x18, "ANDHGPBDKEI.GKGOPMJCPKA offset mismatch");
static_assert(offsetof(ANDHGPBDKEI, IHEJBJCEAJA) == 0x20, "ANDHGPBDKEI.IHEJBJCEAJA offset mismatch");
UNITYSDK_DIAG_POP
