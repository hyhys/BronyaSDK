#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGMKEJJJGFM_CTOR_OFFSET UNITYSDK_OFFSET(0xF576C90)
#define AGMKEJJJGFM_GET_DIALOGUELIST_OFFSET UNITYSDK_OFFSET(0xF576C70)
#define AGMKEJJJGFM_SET_DIALOGUELIST_OFFSET UNITYSDK_OFFSET(0xF576C80)

namespace offsets {
struct AGMKEJJJGFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65613u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DialogueList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF576C90u;
    static constexpr ::std::uintptr_t kRva_get_DialogueList = 0xF576C70u;
    static constexpr ::std::uintptr_t kRva_set_DialogueList = 0xF576C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGMKEJJJGFM_TypeDefinitionIndex = 65613u;
#pragma pack(push, 1)
class AGMKEJJJGFM : public ::Il2CppObject {
public:
    ::Il2CppList<::ACPGJEEJBPB*>* m_DialogueList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF576C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGMKEJJJGFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGMKEJJJGFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogueList = ::Il2CppList<::ACPGJEEJBPB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueList { static constexpr ::std::uintptr_t rva = 0xF576C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueList"; using Fn = Fn_get_DialogueList; };
    ::Il2CppList<::ACPGJEEJBPB*>* get_DialogueList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGMKEJJJGFM_GET_DIALOGUELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ACPGJEEJBPB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGMKEJJJGFM_GET_DIALOGUELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DialogueList = ::System::Void (*)(void*, ::Il2CppList<::ACPGJEEJBPB*>*, const ::MethodInfo*);
    struct Hook_set_DialogueList { static constexpr ::std::uintptr_t rva = 0xF576C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DialogueList"; using Fn = Fn_set_DialogueList; };
    ::System::Void set_DialogueList(::Il2CppList<::ACPGJEEJBPB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGMKEJJJGFM_SET_DIALOGUELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::ACPGJEEJBPB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGMKEJJJGFM_SET_DIALOGUELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGMKEJJJGFM) == 0x18, "AGMKEJJJGFM size mismatch");
static_assert(offsetof(AGMKEJJJGFM, m_DialogueList_k_u_BackingField) == 0x10, "AGMKEJJJGFM.m_DialogueList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
