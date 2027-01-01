#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCNEPFDDNDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCA310)
#define JCNEPFDDNDP_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xBFC98C0)
#define JCNEPFDDNDP_CLCIHJGMHFD_OFFSET UNITYSDK_OFFSET(0xBFC9E60)
#define JCNEPFDDNDP_CEHKDEACJEM_OFFSET UNITYSDK_OFFSET(0xBFCA140)
#define JCNEPFDDNDP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBFCA230)
#define JCNEPFDDNDP_LNJABKEPELG_OFFSET UNITYSDK_OFFSET(0xBFCA2D0)

namespace offsets {
struct JCNEPFDDNDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85958u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLJEBGANFKB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFCA310u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xBFC98C0u;
    static constexpr ::std::uintptr_t kRva_CLCIHJGMHFD = 0xBFC9E60u;
    static constexpr ::std::uintptr_t kRva_CEHKDEACJEM = 0xBFCA140u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBFCA230u;
    static constexpr ::std::uintptr_t kRva_LNJABKEPELG = 0xBFCA2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCNEPFDDNDP_TypeDefinitionIndex = 85958u;
#pragma pack(push, 1)
class JCNEPFDDNDP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::JCNEPFDDNDP__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::JCNEPFDDNDP__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::NCIFCPFKJGI*>* OLJEBGANFKB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFCA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNEPFDDNDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNEPFDDNDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xBFC98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNEPFDDNDP_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNEPFDDNDP_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLCIHJGMHFD = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLCIHJGMHFD { static constexpr ::std::uintptr_t rva = 0xBFC9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLCIHJGMHFD"; using Fn = Fn_CLCIHJGMHFD; };
    ::System::Void CLCIHJGMHFD(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNEPFDDNDP_CLCIHJGMHFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNEPFDDNDP_CLCIHJGMHFD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CEHKDEACJEM = ::NCIFCPFKJGI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CEHKDEACJEM { static constexpr ::std::uintptr_t rva = 0xBFCA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEHKDEACJEM"; using Fn = Fn_CEHKDEACJEM; };
    ::NCIFCPFKJGI* CEHKDEACJEM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNEPFDDNDP_CEHKDEACJEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCIFCPFKJGI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNEPFDDNDP_CEHKDEACJEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBFCA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNEPFDDNDP_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNEPFDDNDP_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNJABKEPELG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LNJABKEPELG { static constexpr ::std::uintptr_t rva = 0xBFCA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJABKEPELG"; using Fn = Fn_LNJABKEPELG; };
    ::Il2CppObject* LNJABKEPELG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCNEPFDDNDP_LNJABKEPELG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCNEPFDDNDP_LNJABKEPELG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCNEPFDDNDP) == 0x18, "JCNEPFDDNDP size mismatch");
static_assert(offsetof(JCNEPFDDNDP, OLJEBGANFKB) == 0x10, "JCNEPFDDNDP.OLJEBGANFKB offset mismatch");
UNITYSDK_DIAG_POP
