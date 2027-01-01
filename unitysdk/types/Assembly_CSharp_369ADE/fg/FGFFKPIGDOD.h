#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGFFKPIGDOD_AAIHGLBEEDO_OFFSET UNITYSDK_OFFSET(0x171A3FF0)
#define FGFFKPIGDOD_DJDLGCGKDDG_OFFSET UNITYSDK_OFFSET(0x171A4570)
#define FGFFKPIGDOD_DNAFGMJFLAK_OFFSET UNITYSDK_OFFSET(0x171A4AC0)
#define FGFFKPIGDOD_MOLIEAOEFNC_OFFSET UNITYSDK_OFFSET(0x171A5010)
#define FGFFKPIGDOD_FIIIKCAGFHF_OFFSET UNITYSDK_OFFSET(0x171A5560)
#define FGFFKPIGDOD_MLPJKDKLOLM_OFFSET UNITYSDK_OFFSET(0x171A5AB0)

namespace offsets {
struct FGFFKPIGDOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AAIHGLBEEDO = 0x171A3FF0u;
    static constexpr ::std::uintptr_t kRva_DJDLGCGKDDG = 0x171A4570u;
    static constexpr ::std::uintptr_t kRva_DNAFGMJFLAK = 0x171A4AC0u;
    static constexpr ::std::uintptr_t kRva_MOLIEAOEFNC = 0x171A5010u;
    static constexpr ::std::uintptr_t kRva_FIIIKCAGFHF = 0x171A5560u;
    static constexpr ::std::uintptr_t kRva_MLPJKDKLOLM = 0x171A5AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGFFKPIGDOD_TypeDefinitionIndex = 71025u;
#pragma pack(push, 1)
class FGFFKPIGDOD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AAIHGLBEEDO = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AAIHGLBEEDO { static constexpr ::std::uintptr_t rva = 0x171A3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAIHGLBEEDO"; using Fn = Fn_AAIHGLBEEDO; };
    static ::System::String* AAIHGLBEEDO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGFFKPIGDOD_AAIHGLBEEDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGFFKPIGDOD_AAIHGLBEEDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJDLGCGKDDG = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJDLGCGKDDG { static constexpr ::std::uintptr_t rva = 0x171A4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDLGCGKDDG"; using Fn = Fn_DJDLGCGKDDG; };
    static ::Il2CppList<::RPG::Client::RogueBuffData*>* DJDLGCGKDDG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGFFKPIGDOD_DJDLGCGKDDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGFFKPIGDOD_DJDLGCGKDDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DNAFGMJFLAK = ::Il2CppList<::RPG::Client::IRogueMiracle*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNAFGMJFLAK { static constexpr ::std::uintptr_t rva = 0x171A4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNAFGMJFLAK"; using Fn = Fn_DNAFGMJFLAK; };
    static ::Il2CppList<::RPG::Client::IRogueMiracle*>* DNAFGMJFLAK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGFFKPIGDOD_DNAFGMJFLAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueMiracle*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGFFKPIGDOD_DNAFGMJFLAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOLIEAOEFNC = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MOLIEAOEFNC { static constexpr ::std::uintptr_t rva = 0x171A5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLIEAOEFNC"; using Fn = Fn_MOLIEAOEFNC; };
    static ::Il2CppList<::RPG::Client::RogueFormulaData*>* MOLIEAOEFNC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGFFKPIGDOD_MOLIEAOEFNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGFFKPIGDOD_MOLIEAOEFNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FIIIKCAGFHF = ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FIIIKCAGFHF { static constexpr ::std::uintptr_t rva = 0x171A5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIKCAGFHF"; using Fn = Fn_FIIIKCAGFHF; };
    static ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* FIIIKCAGFHF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGFFKPIGDOD_FIIIKCAGFHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGFFKPIGDOD_FIIIKCAGFHF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MLPJKDKLOLM = ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MLPJKDKLOLM { static constexpr ::std::uintptr_t rva = 0x171A5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLPJKDKLOLM"; using Fn = Fn_MLPJKDKLOLM; };
    static ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* MLPJKDKLOLM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGFFKPIGDOD_MLPJKDKLOLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGFFKPIGDOD_MLPJKDKLOLM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGFFKPIGDOD) == 0x10, "FGFFKPIGDOD size mismatch");
UNITYSDK_DIAG_POP
