#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKJMAOMDCAE_OFGFBEDCFHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC418980)
#define KKJMAOMDCAE_OFGFBEDCFHF_OMPFMLOCLEO_OFFSET UNITYSDK_OFFSET(0xC418270)
#define KKJMAOMDCAE_OFGFBEDCFHF_GFNCDBDMGPA_OFFSET UNITYSDK_OFFSET(0xC4183C0)
#define KKJMAOMDCAE_OFGFBEDCFHF_ONNKKJJFNME_OFFSET UNITYSDK_OFFSET(0xC418520)
#define KKJMAOMDCAE_OFGFBEDCFHF_ANONFIEJIMA_OFFSET UNITYSDK_OFFSET(0xC418430)
#define KKJMAOMDCAE_OFGFBEDCFHF_AIPBECDIDJE_OFFSET UNITYSDK_OFFSET(0xC4185C0)
#define KKJMAOMDCAE_OFGFBEDCFHF_NCGNACLNJMF_OFFSET UNITYSDK_OFFSET(0xC418640)
#define KKJMAOMDCAE_OFGFBEDCFHF_GACKEJICMEF_OFFSET UNITYSDK_OFFSET(0xC4187E0)

namespace offsets {
struct KKJMAOMDCAE__OFGFBEDCFHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67504u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CarryIDs = 0x10u;
    static constexpr ::std::size_t kField_FrontRoles = 0x18u;
    static constexpr ::std::size_t kField_BackRoles = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC418980u;
    static constexpr ::std::uintptr_t kRva_OMPFMLOCLEO = 0xC418270u;
    static constexpr ::std::uintptr_t kRva_GFNCDBDMGPA = 0xC4183C0u;
    static constexpr ::std::uintptr_t kRva_ONNKKJJFNME = 0xC418520u;
    static constexpr ::std::uintptr_t kRva_ANONFIEJIMA = 0xC418430u;
    static constexpr ::std::uintptr_t kRva_AIPBECDIDJE = 0xC4185C0u;
    static constexpr ::std::uintptr_t kRva_NCGNACLNJMF = 0xC418640u;
    static constexpr ::std::uintptr_t kRva_GACKEJICMEF = 0xC4187E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJMAOMDCAE__OFGFBEDCFHF_TypeDefinitionIndex = 67504u;
#pragma pack(push, 1)
class KKJMAOMDCAE__OFGFBEDCFHF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass6_0 = ::KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::KKJMAOMDCAE__OFGFBEDCFHF__u_u_c_u_DisplayClass9_0;
    ::Il2CppArray<::System::UInt32>* CarryIDs; // 0x10
    ::Il2CppArray<::KKJMAOMDCAE__AEBBHPJDHAJ*>* FrontRoles; // 0x18
    ::Il2CppArray<::KKJMAOMDCAE__AEBBHPJDHAJ*>* BackRoles; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC418980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMPFMLOCLEO = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OMPFMLOCLEO { static constexpr ::std::uintptr_t rva = 0xC418270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMPFMLOCLEO"; using Fn = Fn_OMPFMLOCLEO; };
    ::System::Boolean OMPFMLOCLEO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_OMPFMLOCLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_OMPFMLOCLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFNCDBDMGPA = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFNCDBDMGPA { static constexpr ::std::uintptr_t rva = 0xC4183C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFNCDBDMGPA"; using Fn = Fn_GFNCDBDMGPA; };
    ::System::Boolean GFNCDBDMGPA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_GFNCDBDMGPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_GFNCDBDMGPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONNKKJJFNME = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONNKKJJFNME { static constexpr ::std::uintptr_t rva = 0xC418520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONNKKJJFNME"; using Fn = Fn_ONNKKJJFNME; };
    ::System::Boolean ONNKKJJFNME(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_ONNKKJJFNME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_ONNKKJJFNME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANONFIEJIMA = ::System::Boolean (*)(::Il2CppArray<::KKJMAOMDCAE__AEBBHPJDHAJ*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANONFIEJIMA { static constexpr ::std::uintptr_t rva = 0xC418430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANONFIEJIMA"; using Fn = Fn_ANONFIEJIMA; };
    static ::System::Boolean ANONFIEJIMA(::Il2CppArray<::KKJMAOMDCAE__AEBBHPJDHAJ*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_ANONFIEJIMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::KKJMAOMDCAE__AEBBHPJDHAJ*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_ANONFIEJIMA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AIPBECDIDJE = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AIPBECDIDJE { static constexpr ::std::uintptr_t rva = 0xC4185C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIPBECDIDJE"; using Fn = Fn_AIPBECDIDJE; };
    static ::System::Boolean AIPBECDIDJE(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_AIPBECDIDJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_AIPBECDIDJE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NCGNACLNJMF = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NCGNACLNJMF { static constexpr ::std::uintptr_t rva = 0xC418640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCGNACLNJMF"; using Fn = Fn_NCGNACLNJMF; };
    ::Il2CppList<::System::UInt32>* NCGNACLNJMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_NCGNACLNJMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_NCGNACLNJMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GACKEJICMEF = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GACKEJICMEF { static constexpr ::std::uintptr_t rva = 0xC4187E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACKEJICMEF"; using Fn = Fn_GACKEJICMEF; };
    ::Il2CppList<::System::UInt32>* GACKEJICMEF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_OFGFBEDCFHF_GACKEJICMEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_OFGFBEDCFHF_GACKEJICMEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJMAOMDCAE__OFGFBEDCFHF) == 0x28, "KKJMAOMDCAE__OFGFBEDCFHF size mismatch");
static_assert(offsetof(KKJMAOMDCAE__OFGFBEDCFHF, CarryIDs) == 0x10, "KKJMAOMDCAE__OFGFBEDCFHF.CarryIDs offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__OFGFBEDCFHF, FrontRoles) == 0x18, "KKJMAOMDCAE__OFGFBEDCFHF.FrontRoles offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__OFGFBEDCFHF, BackRoles) == 0x20, "KKJMAOMDCAE__OFGFBEDCFHF.BackRoles offset mismatch");
UNITYSDK_DIAG_POP
