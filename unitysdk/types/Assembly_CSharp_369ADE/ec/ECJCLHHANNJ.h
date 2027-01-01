#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECJCLHHANNJ_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0x15229670)
#define ECJCLHHANNJ_NGBJJNAFGCK_OFFSET UNITYSDK_OFFSET(0x1522A670)
#define ECJCLHHANNJ_IMOCBNIPDBE_OFFSET UNITYSDK_OFFSET(0x15229C80)
#define ECJCLHHANNJ_KOPBJPFFPLI_OFFSET UNITYSDK_OFFSET(0x1522A7C0)
#define ECJCLHHANNJ_MLIGPIGGKAA_OFFSET UNITYSDK_OFFSET(0x1522AA20)
#define ECJCLHHANNJ_FPOHACDKONN_OFFSET UNITYSDK_OFFSET(0x1522A760)
#define ECJCLHHANNJ_AAIOLEJFKPA_OFFSET UNITYSDK_OFFSET(0x1522A420)
#define ECJCLHHANNJ_ANMJDIMFIEO_OFFSET UNITYSDK_OFFSET(0x1522A550)
#define ECJCLHHANNJ_DBCJCOGGODF_OFFSET UNITYSDK_OFFSET(0x15229B60)

namespace offsets {
struct ECJCLHHANNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63060u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0x15229670u;
    static constexpr ::std::uintptr_t kRva_NGBJJNAFGCK = 0x1522A670u;
    static constexpr ::std::uintptr_t kRva_IMOCBNIPDBE = 0x15229C80u;
    static constexpr ::std::uintptr_t kRva_KOPBJPFFPLI = 0x1522A7C0u;
    static constexpr ::std::uintptr_t kRva_MLIGPIGGKAA = 0x1522AA20u;
    static constexpr ::std::uintptr_t kRva_FPOHACDKONN = 0x1522A760u;
    static constexpr ::std::uintptr_t kRva_AAIOLEJFKPA = 0x1522A420u;
    static constexpr ::std::uintptr_t kRva_ANMJDIMFIEO = 0x1522A550u;
    static constexpr ::std::uintptr_t kRva_DBCJCOGGODF = 0x15229B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECJCLHHANNJ_TypeDefinitionIndex = 63060u;
#pragma pack(push, 1)
class ECJCLHHANNJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DJMAKDCNPDA = ::Il2CppList<::KMHLBLHBKKF*>* (*)(::RPG::GameCore::LittleGameSandboxConfig*, ::RPG::GameCore::LittleGameLevelConfig*, ::RPG::GameCore::LevelLittleGameInfo*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0x15229670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    static ::Il2CppList<::KMHLBLHBKKF*>* DJMAKDCNPDA(::RPG::GameCore::LittleGameSandboxConfig* a1, ::RPG::GameCore::LittleGameLevelConfig* a2, ::RPG::GameCore::LevelLittleGameInfo* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_DJMAKDCNPDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KMHLBLHBKKF*>* (*)(::RPG::GameCore::LittleGameSandboxConfig*, ::RPG::GameCore::LittleGameLevelConfig*, ::RPG::GameCore::LevelLittleGameInfo*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_DJMAKDCNPDA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NGBJJNAFGCK = ::Il2CppList<::KMHLBLHBKKF*>* (*)(::RPG::GameCore::LittleGameSandboxProfile*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGBJJNAFGCK { static constexpr ::std::uintptr_t rva = 0x1522A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGBJJNAFGCK"; using Fn = Fn_NGBJJNAFGCK; };
    static ::Il2CppList<::KMHLBLHBKKF*>* NGBJJNAFGCK(::RPG::GameCore::LittleGameSandboxProfile* a1, ::System::Boolean a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_NGBJJNAFGCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KMHLBLHBKKF*>* (*)(::RPG::GameCore::LittleGameSandboxProfile*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_NGBJJNAFGCK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMOCBNIPDBE = ::System::Void (*)(::RPG::GameCore::LittleGameSandboxProfile*, ::System::String*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, ::Il2CppList<::KMHLBLHBKKF*>*, const ::MethodInfo*);
    struct Hook_IMOCBNIPDBE { static constexpr ::std::uintptr_t rva = 0x15229C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMOCBNIPDBE"; using Fn = Fn_IMOCBNIPDBE; };
    static ::System::Void IMOCBNIPDBE(::RPG::GameCore::LittleGameSandboxProfile* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, ::Il2CppObject* a5, ::Il2CppList<::KMHLBLHBKKF*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_IMOCBNIPDBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LittleGameSandboxProfile*, ::System::String*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, ::Il2CppList<::KMHLBLHBKKF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_IMOCBNIPDBE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KOPBJPFFPLI = ::System::Boolean (*)(::MCFDMCPGEBD*, ::RPG::GameCore::LittleGameSandboxScope, ::JPFJJLEPGBC*, ::System::String**, const ::MethodInfo*);
    struct Hook_KOPBJPFFPLI { static constexpr ::std::uintptr_t rva = 0x1522A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPBJPFFPLI"; using Fn = Fn_KOPBJPFFPLI; };
    static ::System::Boolean KOPBJPFFPLI(::MCFDMCPGEBD* a1, ::RPG::GameCore::LittleGameSandboxScope a2, ::JPFJJLEPGBC* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_KOPBJPFFPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MCFDMCPGEBD*, ::RPG::GameCore::LittleGameSandboxScope, ::JPFJJLEPGBC*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_KOPBJPFFPLI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MLIGPIGGKAA = ::System::Boolean (*)(::MCFDMCPGEBD*, ::RPG::GameCore::LittleGameSandboxScope, ::JPFJJLEPGBC*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_MLIGPIGGKAA { static constexpr ::std::uintptr_t rva = 0x1522AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIGPIGGKAA"; using Fn = Fn_MLIGPIGGKAA; };
    static ::System::Boolean MLIGPIGGKAA(::MCFDMCPGEBD* a1, ::RPG::GameCore::LittleGameSandboxScope a2, ::JPFJJLEPGBC* a3, ::System::String** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_MLIGPIGGKAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MCFDMCPGEBD*, ::RPG::GameCore::LittleGameSandboxScope, ::JPFJJLEPGBC*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_MLIGPIGGKAA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FPOHACDKONN = ::RPG::Client::LittleGameSandboxValidationSeverity (*)(::RPG::GameCore::LittleGameSandboxScope, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FPOHACDKONN { static constexpr ::std::uintptr_t rva = 0x1522A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPOHACDKONN"; using Fn = Fn_FPOHACDKONN; };
    static ::RPG::Client::LittleGameSandboxValidationSeverity FPOHACDKONN(::RPG::GameCore::LittleGameSandboxScope a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_FPOHACDKONN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameSandboxValidationSeverity (*)(::RPG::GameCore::LittleGameSandboxScope, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_FPOHACDKONN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AAIOLEJFKPA = ::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LittleGameSandboxProfile*>*, ::Il2CppList<::KMHLBLHBKKF*>*, const ::MethodInfo*);
    struct Hook_AAIOLEJFKPA { static constexpr ::std::uintptr_t rva = 0x1522A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAIOLEJFKPA"; using Fn = Fn_AAIOLEJFKPA; };
    static ::System::Void AAIOLEJFKPA(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LittleGameSandboxProfile*>* a4, ::Il2CppList<::KMHLBLHBKKF*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_AAIOLEJFKPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LittleGameSandboxProfile*>*, ::Il2CppList<::KMHLBLHBKKF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_AAIOLEJFKPA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ANMJDIMFIEO = ::System::Void (*)(::RPG::GameCore::LittleGameLevelConfig*, ::RPG::GameCore::LevelLittleGameInfo*, ::Il2CppList<::KMHLBLHBKKF*>*, const ::MethodInfo*);
    struct Hook_ANMJDIMFIEO { static constexpr ::std::uintptr_t rva = 0x1522A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMJDIMFIEO"; using Fn = Fn_ANMJDIMFIEO; };
    static ::System::Void ANMJDIMFIEO(::RPG::GameCore::LittleGameLevelConfig* a1, ::RPG::GameCore::LevelLittleGameInfo* a2, ::Il2CppList<::KMHLBLHBKKF*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_ANMJDIMFIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LittleGameLevelConfig*, ::RPG::GameCore::LevelLittleGameInfo*, ::Il2CppList<::KMHLBLHBKKF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_ANMJDIMFIEO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DBCJCOGGODF = ::System::Void (*)(::Il2CppList<::KMHLBLHBKKF*>*, ::RPG::Client::LittleGameSandboxValidationSeverity, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DBCJCOGGODF { static constexpr ::std::uintptr_t rva = 0x15229B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCJCOGGODF"; using Fn = Fn_DBCJCOGGODF; };
    static ::System::Void DBCJCOGGODF(::Il2CppList<::KMHLBLHBKKF*>* a1, ::RPG::Client::LittleGameSandboxValidationSeverity a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECJCLHHANNJ_DBCJCOGGODF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::KMHLBLHBKKF*>*, ::RPG::Client::LittleGameSandboxValidationSeverity, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECJCLHHANNJ_DBCJCOGGODF_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECJCLHHANNJ) == 0x10, "ECJCLHHANNJ size mismatch");
UNITYSDK_DIAG_POP
