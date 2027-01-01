#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELDKPCBCIIO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F28960)
#define ELDKPCBCIIO_GDJLAOPOAIA_OFFSET UNITYSDK_OFFSET(0x16F292C0)
#define ELDKPCBCIIO_GHAFDPHHOLG_OFFSET UNITYSDK_OFFSET(0x16F29400)
#define ELDKPCBCIIO_IOADDIIOBLF_OFFSET UNITYSDK_OFFSET(0x16F29640)
#define ELDKPCBCIIO_NHMJAJMFDEE_OFFSET UNITYSDK_OFFSET(0x16F294A0)
#define ELDKPCBCIIO_IJILDPAHHGM_OFFSET UNITYSDK_OFFSET(0x16F29570)
#define ELDKPCBCIIO_EEPDLJNHGJA_OFFSET UNITYSDK_OFFSET(0x16F29870)

namespace offsets {
struct ELDKPCBCIIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85324u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLGCJCPCLJP = 0x10u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x18u;
    static constexpr ::std::size_t kField_JOBAHEDGFAK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F28960u;
    static constexpr ::std::uintptr_t kRva_GDJLAOPOAIA = 0x16F292C0u;
    static constexpr ::std::uintptr_t kRva_GHAFDPHHOLG = 0x16F29400u;
    static constexpr ::std::uintptr_t kRva_IOADDIIOBLF = 0x16F29640u;
    static constexpr ::std::uintptr_t kRva_NHMJAJMFDEE = 0x16F294A0u;
    static constexpr ::std::uintptr_t kRva_IJILDPAHHGM = 0x16F29570u;
    static constexpr ::std::uintptr_t kRva_EEPDLJNHGJA = 0x16F29870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELDKPCBCIIO_TypeDefinitionIndex = 85324u;
#pragma pack(push, 1)
class ELDKPCBCIIO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0_1 = ::ELDKPCBCIIO__u_u_c_u_DisplayClass4_0_1;
    using u_u_c_u_DisplayClass5_0_1 = ::ELDKPCBCIIO__u_u_c_u_DisplayClass5_0_1;
    using u_u_c_u_DisplayClass5_1_1 = ::ELDKPCBCIIO__u_u_c_u_DisplayClass5_1_1;
    using u_u_c_u_DisplayClass6_0_1 = ::ELDKPCBCIIO__u_u_c_u_DisplayClass6_0_1;
    using u_u_c_u_DisplayClass6_1_1 = ::ELDKPCBCIIO__u_u_c_u_DisplayClass6_1_1;
    using u_u_c_u_DisplayClass8_0 = ::ELDKPCBCIIO__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::ELDKPCBCIIO__u_u_c_u_DisplayClass9_0;
    ::MDBOGJINCFP* MLGCJCPCLJP; // 0x10
    ::RPG::Client::FateRin::Logging::ILogger* JKCNFDEAMDJ; // 0x18
    ::Il2CppDictionary<::System::Type*, ::System::String*>* JOBAHEDGFAK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, ::MDBOGJINCFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F28960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Logging::ILoggerFactory* a1, ::MDBOGJINCFP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, ::MDBOGJINCFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GDJLAOPOAIA = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GDJLAOPOAIA { static constexpr ::std::uintptr_t rva = 0x16F292C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDJLAOPOAIA"; using Fn = Fn_GDJLAOPOAIA; };
    ::Il2CppObject* GDJLAOPOAIA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_GDJLAOPOAIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_GDJLAOPOAIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHAFDPHHOLG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GHAFDPHHOLG { static constexpr ::std::uintptr_t rva = 0x16F29400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAFDPHHOLG"; using Fn = Fn_GHAFDPHHOLG; };
    ::Il2CppObject* GHAFDPHHOLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_GHAFDPHHOLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_GHAFDPHHOLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOADDIIOBLF = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IOADDIIOBLF { static constexpr ::std::uintptr_t rva = 0x16F29640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOADDIIOBLF"; using Fn = Fn_IOADDIIOBLF; };
    ::Il2CppObject* IOADDIIOBLF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_IOADDIIOBLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_IOADDIIOBLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHMJAJMFDEE = ::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NHMJAJMFDEE { static constexpr ::std::uintptr_t rva = 0x16F294A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMJAJMFDEE"; using Fn = Fn_NHMJAJMFDEE; };
    ::System::Action* NHMJAJMFDEE(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_NHMJAJMFDEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_NHMJAJMFDEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJILDPAHHGM = ::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IJILDPAHHGM { static constexpr ::std::uintptr_t rva = 0x16F29570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJILDPAHHGM"; using Fn = Fn_IJILDPAHHGM; };
    ::System::Action* IJILDPAHHGM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_IJILDPAHHGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_IJILDPAHHGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEPDLJNHGJA = ::LBJLBMOOJGM* (*)(void*, const ::MethodInfo*);
    struct Hook_EEPDLJNHGJA { static constexpr ::std::uintptr_t rva = 0x16F29870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEPDLJNHGJA"; using Fn = Fn_EEPDLJNHGJA; };
    ::LBJLBMOOJGM* EEPDLJNHGJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDKPCBCIIO_EEPDLJNHGJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBJLBMOOJGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDKPCBCIIO_EEPDLJNHGJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELDKPCBCIIO) == 0x28, "ELDKPCBCIIO size mismatch");
static_assert(offsetof(ELDKPCBCIIO, MLGCJCPCLJP) == 0x10, "ELDKPCBCIIO.MLGCJCPCLJP offset mismatch");
static_assert(offsetof(ELDKPCBCIIO, JKCNFDEAMDJ) == 0x18, "ELDKPCBCIIO.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(ELDKPCBCIIO, JOBAHEDGFAK) == 0x20, "ELDKPCBCIIO.JOBAHEDGFAK offset mismatch");
UNITYSDK_DIAG_POP
