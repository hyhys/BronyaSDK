#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIAMLFMPHOM_HLAJJGFEJNI_OFFSET UNITYSDK_OFFSET(0xE2BFFB0)
#define CIAMLFMPHOM_ELAJBJLJCEC_OFFSET UNITYSDK_OFFSET(0xE2C04A0)
#define CIAMLFMPHOM_BBAKFAIGOFJ_OFFSET UNITYSDK_OFFSET(0xE2C0860)
#define CIAMLFMPHOM_JPLDEHKACDI_OFFSET UNITYSDK_OFFSET(0xE2C08E0)
#define CIAMLFMPHOM_OLNBHCIEMIK_OFFSET UNITYSDK_OFFSET(0xE2C0A80)
#define CIAMLFMPHOM_CAPPKLJFNEM_OFFSET UNITYSDK_OFFSET(0xE2C0CE0)

namespace offsets {
struct CIAMLFMPHOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68716u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HLAJJGFEJNI = 0xE2BFFB0u;
    static constexpr ::std::uintptr_t kRva_ELAJBJLJCEC = 0xE2C04A0u;
    static constexpr ::std::uintptr_t kRva_BBAKFAIGOFJ = 0xE2C0860u;
    static constexpr ::std::uintptr_t kRva_JPLDEHKACDI = 0xE2C08E0u;
    static constexpr ::std::uintptr_t kRva_OLNBHCIEMIK = 0xE2C0A80u;
    static constexpr ::std::uintptr_t kRva_CAPPKLJFNEM = 0xE2C0CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIAMLFMPHOM_TypeDefinitionIndex = 68716u;
#pragma pack(push, 1)
class CIAMLFMPHOM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::CIAMLFMPHOM__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HLAJJGFEJNI = ::Il2CppList<::RPG::Client::FarmGuide*>* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HLAJJGFEJNI { static constexpr ::std::uintptr_t rva = 0xE2BFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLAJJGFEJNI"; using Fn = Fn_HLAJJGFEJNI; };
    static ::Il2CppList<::RPG::Client::FarmGuide*>* HLAJJGFEJNI(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAMLFMPHOM_HLAJJGFEJNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FarmGuide*>* (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAMLFMPHOM_HLAJJGFEJNI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ELAJBJLJCEC = ::System::Void (*)(::RPG::GameCore::ItemConfig*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::FarmGuide*>*, const ::MethodInfo*);
    struct Hook_ELAJBJLJCEC { static constexpr ::std::uintptr_t rva = 0xE2C04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELAJBJLJCEC"; using Fn = Fn_ELAJBJLJCEC; };
    static ::System::Void ELAJBJLJCEC(::RPG::GameCore::ItemConfig* a1, ::Il2CppObject* a2, ::Il2CppList<::RPG::Client::FarmGuide*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAMLFMPHOM_ELAJBJLJCEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ItemConfig*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::FarmGuide*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAMLFMPHOM_ELAJBJLJCEC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BBAKFAIGOFJ = ::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBAKFAIGOFJ { static constexpr ::std::uintptr_t rva = 0xE2C0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBAKFAIGOFJ"; using Fn = Fn_BBAKFAIGOFJ; };
    static ::System::UInt32 BBAKFAIGOFJ(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAMLFMPHOM_BBAKFAIGOFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAMLFMPHOM_BBAKFAIGOFJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JPLDEHKACDI = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JPLDEHKACDI { static constexpr ::std::uintptr_t rva = 0xE2C08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPLDEHKACDI"; using Fn = Fn_JPLDEHKACDI; };
    static ::System::UInt32 JPLDEHKACDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAMLFMPHOM_JPLDEHKACDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAMLFMPHOM_JPLDEHKACDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OLNBHCIEMIK = ::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLNBHCIEMIK { static constexpr ::std::uintptr_t rva = 0xE2C0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLNBHCIEMIK"; using Fn = Fn_OLNBHCIEMIK; };
    static ::System::UInt32 OLNBHCIEMIK(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAMLFMPHOM_OLNBHCIEMIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAMLFMPHOM_OLNBHCIEMIK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CAPPKLJFNEM = ::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*);
    struct Hook_CAPPKLJFNEM { static constexpr ::std::uintptr_t rva = 0xE2C0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAPPKLJFNEM"; using Fn = Fn_CAPPKLJFNEM; };
    static ::System::Boolean CAPPKLJFNEM(::RPG::GameCore::FarmTypeConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIAMLFMPHOM_CAPPKLJFNEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIAMLFMPHOM_CAPPKLJFNEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIAMLFMPHOM) == 0x10, "CIAMLFMPHOM size mismatch");
UNITYSDK_DIAG_POP
