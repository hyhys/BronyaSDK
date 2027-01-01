#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/if/IFNMPBPNBIF.h"

#define FMAGDFMJFLI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5E86A0)
#define FMAGDFMJFLI_MIDKKNAGOFA_OFFSET UNITYSDK_OFFSET(0x1E5E86B0)
#define FMAGDFMJFLI_POGIHFGICGO_OFFSET UNITYSDK_OFFSET(0x1E5E8A40)

namespace offsets {
struct FMAGDFMJFLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37962u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5E86A0u;
    static constexpr ::std::uintptr_t kRva_MIDKKNAGOFA = 0x1E5E86B0u;
    static constexpr int kSlot_MIDKKNAGOFA = 4;
    static constexpr ::std::uintptr_t kRva_POGIHFGICGO = 0x1E5E8A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMAGDFMJFLI_TypeDefinitionIndex = 37962u;
#pragma pack(push, 1)
class FMAGDFMJFLI : public ::IFNMPBPNBIF {
public:
    ::RPG::GameCore::DiceCombatDiceSelectorConfig_Pair* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_Pair*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5E86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatDiceSelectorConfig_Pair* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAGDFMJFLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_Pair*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAGDFMJFLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIDKKNAGOFA = ::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_MIDKKNAGOFA { static constexpr ::std::uintptr_t rva = 0x1E5E86B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIDKKNAGOFA"; using Fn = Fn_MIDKKNAGOFA; };
    ::Il2CppList<::GLPPDCIBMIH*>* MIDKKNAGOFA(::IJFIHJJPHNA* a1, ::Il2CppList<::GLPPDCIBMIH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAGDFMJFLI_MIDKKNAGOFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAGDFMJFLI_MIDKKNAGOFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::GLPPDCIBMIH*>* CallVirtual_MIDKKNAGOFA(::IJFIHJJPHNA* a1, ::Il2CppList<::GLPPDCIBMIH*>* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::GLPPDCIBMIH*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_POGIHFGICGO = ::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_POGIHFGICGO { static constexpr ::std::uintptr_t rva = 0x1E5E8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POGIHFGICGO"; using Fn = Fn_POGIHFGICGO; };
    ::Il2CppList<::GLPPDCIBMIH*>* POGIHFGICGO(::Il2CppList<::GLPPDCIBMIH*>* a1, ::Il2CppDictionary<::System::Int32, ::System::Int32>* a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAGDFMJFLI_POGIHFGICGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAGDFMJFLI_POGIHFGICGO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMAGDFMJFLI) == 0x20, "FMAGDFMJFLI size mismatch");
static_assert(offsetof(FMAGDFMJFLI, IGHAHBNLIJA) == 0x18, "FMAGDFMJFLI.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
