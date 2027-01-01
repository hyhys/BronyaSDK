#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBPGMFHMMJF_CTOR_OFFSET UNITYSDK_OFFSET(0x17938020)
#define IBPGMFHMMJF_HONPOEGJHFN_OFFSET UNITYSDK_OFFSET(0x17937020)
#define IBPGMFHMMJF_GMPKHPOIMBB_OFFSET UNITYSDK_OFFSET(0x17937310)
#define IBPGMFHMMJF_COJLLJDIAIK_OFFSET UNITYSDK_OFFSET(0x17937920)
#define IBPGMFHMMJF_LKAIBLEDGPH_OFFSET UNITYSDK_OFFSET(0x17937CA0)

namespace offsets {
struct IBPGMFHMMJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71288u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17938020u;
    static constexpr ::std::uintptr_t kRva_HONPOEGJHFN = 0x17937020u;
    static constexpr ::std::uintptr_t kRva_GMPKHPOIMBB = 0x17937310u;
    static constexpr ::std::uintptr_t kRva_COJLLJDIAIK = 0x17937920u;
    static constexpr ::std::uintptr_t kRva_LKAIBLEDGPH = 0x17937CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBPGMFHMMJF_TypeDefinitionIndex = 71288u;
#pragma pack(push, 1)
class IBPGMFHMMJF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17938020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPGMFHMMJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPGMFHMMJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HONPOEGJHFN = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasGroup*>* (*)(const ::MethodInfo*);
    struct Hook_HONPOEGJHFN { static constexpr ::std::uintptr_t rva = 0x17937020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONPOEGJHFN"; using Fn = Fn_HONPOEGJHFN; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasGroup*>* HONPOEGJHFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPGMFHMMJF_HONPOEGJHFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasGroup*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPGMFHMMJF_HONPOEGJHFN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GMPKHPOIMBB = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GMPKHPOIMBB { static constexpr ::std::uintptr_t rva = 0x17937310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMPKHPOIMBB"; using Fn = Fn_GMPKHPOIMBB; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* GMPKHPOIMBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPGMFHMMJF_GMPKHPOIMBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPGMFHMMJF_GMPKHPOIMBB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_COJLLJDIAIK = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>*, const ::MethodInfo*);
    struct Hook_COJLLJDIAIK { static constexpr ::std::uintptr_t rva = 0x17937920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJLLJDIAIK"; using Fn = Fn_COJLLJDIAIK; };
    static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* COJLLJDIAIK(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPGMFHMMJF_COJLLJDIAIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* (*)(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPGMFHMMJF_COJLLJDIAIK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKAIBLEDGPH = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasVoicePool*>* (*)(const ::MethodInfo*);
    struct Hook_LKAIBLEDGPH { static constexpr ::std::uintptr_t rva = 0x17937CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKAIBLEDGPH"; using Fn = Fn_LKAIBLEDGPH; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasVoicePool*>* LKAIBLEDGPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBPGMFHMMJF_LKAIBLEDGPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasVoicePool*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBPGMFHMMJF_LKAIBLEDGPH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBPGMFHMMJF) == 0x10, "IBPGMFHMMJF size mismatch");
UNITYSDK_DIAG_POP
