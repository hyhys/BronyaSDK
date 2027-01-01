#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNELPKKAEBC.h"

#define GELBKFKOLGG_CTOR_OFFSET UNITYSDK_OFFSET(0x174691A0)
#define GELBKFKOLGG_PGLILDGJEFA_OFFSET UNITYSDK_OFFSET(0x17469220)
#define GELBKFKOLGG_KBMHMHFNPNF_OFFSET UNITYSDK_OFFSET(0x174692A0)

namespace offsets {
struct GELBKFKOLGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83667u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAGGDFKKBCN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174691A0u;
    static constexpr ::std::uintptr_t kRva_PGLILDGJEFA = 0x17469220u;
    static constexpr ::std::uintptr_t kRva_KBMHMHFNPNF = 0x174692A0u;
    static constexpr int kSlot_KBMHMHFNPNF = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GELBKFKOLGG_TypeDefinitionIndex = 83667u;
#pragma pack(push, 1)
class GELBKFKOLGG : public ::GNELPKKAEBC {
public:
    ::Il2CppArray<::System::Int32>* NAGGDFKKBCN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::ChimePuzzle::ChimeProxy>*, ::Il2CppArray<::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174691A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::Prop::ChimePuzzle::ChimeProxy>* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* a3, ::System::Int32 a4, ::Il2CppArray<::System::Int32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELBKFKOLGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::ChimePuzzle::ChimeProxy>*, ::Il2CppArray<::System::Int32>*, ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELBKFKOLGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PGLILDGJEFA = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PGLILDGJEFA { static constexpr ::std::uintptr_t rva = 0x17469220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLILDGJEFA"; using Fn = Fn_PGLILDGJEFA; };
    ::System::Boolean PGLILDGJEFA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELBKFKOLGG_PGLILDGJEFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELBKFKOLGG_PGLILDGJEFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBMHMHFNPNF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBMHMHFNPNF { static constexpr ::std::uintptr_t rva = 0x174692A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KBMHMHFNPNF"; using Fn = Fn_KBMHMHFNPNF; };
    ::System::Boolean KBMHMHFNPNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELBKFKOLGG_KBMHMHFNPNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELBKFKOLGG_KBMHMHFNPNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KBMHMHFNPNF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GELBKFKOLGG) == 0x38, "GELBKFKOLGG size mismatch");
static_assert(offsetof(GELBKFKOLGG, NAGGDFKKBCN) == 0x30, "GELBKFKOLGG.NAGGDFKKBCN offset mismatch");
UNITYSDK_DIAG_POP
