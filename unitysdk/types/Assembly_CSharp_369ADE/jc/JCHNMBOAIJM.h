#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCHNMBOAIJM_ONCNDBAILLC_OFFSET UNITYSDK_OFFSET(0xBFB69D0)
#define JCHNMBOAIJM_NOIIDIBKOBK_OFFSET UNITYSDK_OFFSET(0xBFB6AB0)
#define JCHNMBOAIJM_OCCLEFGIGGJ_OFFSET UNITYSDK_OFFSET(0xBFB6B10)
#define JCHNMBOAIJM_JDAICLFFEHD_OFFSET UNITYSDK_OFFSET(0xBFB6C70)
#define JCHNMBOAIJM_PKHCDDFDBEL_OFFSET UNITYSDK_OFFSET(0xBFB6D00)
#define JCHNMBOAIJM_CFKKNKJPJLM_OFFSET UNITYSDK_OFFSET(0xBFB6E30)
#define JCHNMBOAIJM_HJCBCILPKGO_OFFSET UNITYSDK_OFFSET(0xBFB6FB0)
#define JCHNMBOAIJM_PEINEMHEHGD_OFFSET UNITYSDK_OFFSET(0xBFB7040)

namespace offsets {
struct JCHNMBOAIJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63604u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ONCNDBAILLC = 0xBFB69D0u;
    static constexpr ::std::uintptr_t kRva_NOIIDIBKOBK = 0xBFB6AB0u;
    static constexpr ::std::uintptr_t kRva_OCCLEFGIGGJ = 0xBFB6B10u;
    static constexpr ::std::uintptr_t kRva_JDAICLFFEHD = 0xBFB6C70u;
    static constexpr ::std::uintptr_t kRva_PKHCDDFDBEL = 0xBFB6D00u;
    static constexpr ::std::uintptr_t kRva_CFKKNKJPJLM = 0xBFB6E30u;
    static constexpr ::std::uintptr_t kRva_HJCBCILPKGO = 0xBFB6FB0u;
    static constexpr ::std::uintptr_t kRva_PEINEMHEHGD = 0xBFB7040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCHNMBOAIJM_TypeDefinitionIndex = 63604u;
#pragma pack(push, 1)
class JCHNMBOAIJM : public ::Il2CppObject {
public:
    using u_u_c = ::JCHNMBOAIJM__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ONCNDBAILLC = ::BNDBPCIHPGL* (*)(::BNDBPCIHPGL*, ::RPG::Client::WorkGroupType, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ONCNDBAILLC { static constexpr ::std::uintptr_t rva = 0xBFB69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCNDBAILLC"; using Fn = Fn_ONCNDBAILLC; };
    static ::BNDBPCIHPGL* ONCNDBAILLC(::BNDBPCIHPGL* a1, ::RPG::Client::WorkGroupType a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_ONCNDBAILLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNDBPCIHPGL* (*)(::BNDBPCIHPGL*, ::RPG::Client::WorkGroupType, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_ONCNDBAILLC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NOIIDIBKOBK = ::JDKNLNLGODN* (*)(::JDKNLNLGODN*, ::System::String*, const ::MethodInfo*);
    struct Hook_NOIIDIBKOBK { static constexpr ::std::uintptr_t rva = 0xBFB6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOIIDIBKOBK"; using Fn = Fn_NOIIDIBKOBK; };
    static ::JDKNLNLGODN* NOIIDIBKOBK(::JDKNLNLGODN* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_NOIIDIBKOBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDKNLNLGODN* (*)(::JDKNLNLGODN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_NOIIDIBKOBK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OCCLEFGIGGJ = ::JDKNLNLGODN* (*)(::JDKNLNLGODN*, ::System::String*, const ::MethodInfo*);
    struct Hook_OCCLEFGIGGJ { static constexpr ::std::uintptr_t rva = 0xBFB6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCLEFGIGGJ"; using Fn = Fn_OCCLEFGIGGJ; };
    static ::JDKNLNLGODN* OCCLEFGIGGJ(::JDKNLNLGODN* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_OCCLEFGIGGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDKNLNLGODN* (*)(::JDKNLNLGODN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_OCCLEFGIGGJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDAICLFFEHD = ::GCJHPDKDIMN* (*)(::BNDBPCIHPGL*, ::System::Action*, ::System::String*, const ::MethodInfo*);
    struct Hook_JDAICLFFEHD { static constexpr ::std::uintptr_t rva = 0xBFB6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAICLFFEHD"; using Fn = Fn_JDAICLFFEHD; };
    static ::GCJHPDKDIMN* JDAICLFFEHD(::BNDBPCIHPGL* a1, ::System::Action* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_JDAICLFFEHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCJHPDKDIMN* (*)(::BNDBPCIHPGL*, ::System::Action*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_JDAICLFFEHD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PKHCDDFDBEL = ::JDKNLNLGODN* (*)(::BNDBPCIHPGL*, ::RPG::Client::GamePhaseType, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_PKHCDDFDBEL { static constexpr ::std::uintptr_t rva = 0xBFB6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKHCDDFDBEL"; using Fn = Fn_PKHCDDFDBEL; };
    static ::JDKNLNLGODN* PKHCDDFDBEL(::BNDBPCIHPGL* a1, ::RPG::Client::GamePhaseType a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_PKHCDDFDBEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDKNLNLGODN* (*)(::BNDBPCIHPGL*, ::RPG::Client::GamePhaseType, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_PKHCDDFDBEL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CFKKNKJPJLM = ::JDKNLNLGODN* (*)(::BNDBPCIHPGL*, ::RPG::Client::NotifyType, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_CFKKNKJPJLM { static constexpr ::std::uintptr_t rva = 0xBFB6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKKNKJPJLM"; using Fn = Fn_CFKKNKJPJLM; };
    static ::JDKNLNLGODN* CFKKNKJPJLM(::BNDBPCIHPGL* a1, ::RPG::Client::NotifyType a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_CFKKNKJPJLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDKNLNLGODN* (*)(::BNDBPCIHPGL*, ::RPG::Client::NotifyType, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_CFKKNKJPJLM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HJCBCILPKGO = ::BLKFJOLACOB* (*)(::BNDBPCIHPGL*, ::System::String*, const ::MethodInfo*);
    struct Hook_HJCBCILPKGO { static constexpr ::std::uintptr_t rva = 0xBFB6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCBCILPKGO"; using Fn = Fn_HJCBCILPKGO; };
    static ::BLKFJOLACOB* HJCBCILPKGO(::BNDBPCIHPGL* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_HJCBCILPKGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLKFJOLACOB* (*)(::BNDBPCIHPGL*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_HJCBCILPKGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PEINEMHEHGD = ::MDHMIDHALGE* (*)(::BNDBPCIHPGL*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_PEINEMHEHGD { static constexpr ::std::uintptr_t rva = 0xBFB7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEINEMHEHGD"; using Fn = Fn_PEINEMHEHGD; };
    static ::MDHMIDHALGE* PEINEMHEHGD(::BNDBPCIHPGL* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHNMBOAIJM_PEINEMHEHGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDHMIDHALGE* (*)(::BNDBPCIHPGL*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHNMBOAIJM_PEINEMHEHGD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCHNMBOAIJM) == 0x10, "JCHNMBOAIJM size mismatch");
UNITYSDK_DIAG_POP
