#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDLFJLLCCFA_NFHBDEECIMD_OFFSET UNITYSDK_OFFSET(0xC8DF8C0)
#define MDLFJLLCCFA_JCDPFFIDJLI_OFFSET UNITYSDK_OFFSET(0xC8DF900)
#define MDLFJLLCCFA_GMPIFKHJLOD_OFFSET UNITYSDK_OFFSET(0xC8E04F0)
#define MDLFJLLCCFA_DKFBMHJBDFN_OFFSET UNITYSDK_OFFSET(0xC8E0D70)
#define MDLFJLLCCFA_PEAIHAKIKPA_OFFSET UNITYSDK_OFFSET(0xC8E0040)

namespace offsets {
struct MDLFJLLCCFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81435u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NFHBDEECIMD = 0xC8DF8C0u;
    static constexpr ::std::uintptr_t kRva_JCDPFFIDJLI = 0xC8DF900u;
    static constexpr ::std::uintptr_t kRva_GMPIFKHJLOD = 0xC8E04F0u;
    static constexpr ::std::uintptr_t kRva_DKFBMHJBDFN = 0xC8E0D70u;
    static constexpr ::std::uintptr_t kRva_PEAIHAKIKPA = 0xC8E0040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDLFJLLCCFA_TypeDefinitionIndex = 81435u;
#pragma pack(push, 1)
class MDLFJLLCCFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NFHBDEECIMD = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::CustomerState, const ::MethodInfo*);
    struct Hook_NFHBDEECIMD { static constexpr ::std::uintptr_t rva = 0xC8DF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHBDEECIMD"; using Fn = Fn_NFHBDEECIMD; };
    static ::System::Boolean NFHBDEECIMD(::RPG::Client::LittleGame::ComicDessert::CustomerState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLFJLLCCFA_NFHBDEECIMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::CustomerState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLFJLLCCFA_NFHBDEECIMD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JCDPFFIDJLI = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Random*, ::DOOKIBGLODI*, const ::MethodInfo*);
    struct Hook_JCDPFFIDJLI { static constexpr ::std::uintptr_t rva = 0xC8DF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCDPFFIDJLI"; using Fn = Fn_JCDPFFIDJLI; };
    static ::System::Boolean JCDPFFIDJLI(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Random* a4, ::DOOKIBGLODI* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLFJLLCCFA_JCDPFFIDJLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Random*, ::DOOKIBGLODI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLFJLLCCFA_JCDPFFIDJLI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GMPIFKHJLOD = ::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Random*, ::NABBMLGAIBK*, const ::MethodInfo*);
    struct Hook_GMPIFKHJLOD { static constexpr ::std::uintptr_t rva = 0xC8E04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMPIFKHJLOD"; using Fn = Fn_GMPIFKHJLOD; };
    static ::System::Boolean GMPIFKHJLOD(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::Random* a5, ::NABBMLGAIBK* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLFJLLCCFA_GMPIFKHJLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Random*, ::NABBMLGAIBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLFJLLCCFA_GMPIFKHJLOD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DKFBMHJBDFN = ::Il2CppList<::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DKFBMHJBDFN { static constexpr ::std::uintptr_t rva = 0xC8E0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFBMHJBDFN"; using Fn = Fn_DKFBMHJBDFN; };
    static ::Il2CppList<::System::UInt32>* DKFBMHJBDFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLFJLLCCFA_DKFBMHJBDFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLFJLLCCFA_DKFBMHJBDFN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEAIHAKIKPA = ::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PEAIHAKIKPA { static constexpr ::std::uintptr_t rva = 0xC8E0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAIHAKIKPA"; using Fn = Fn_PEAIHAKIKPA; };
    static ::System::Boolean PEAIHAKIKPA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLFJLLCCFA_PEAIHAKIKPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLFJLLCCFA_PEAIHAKIKPA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDLFJLLCCFA) == 0x10, "MDLFJLLCCFA size mismatch");
UNITYSDK_DIAG_POP
