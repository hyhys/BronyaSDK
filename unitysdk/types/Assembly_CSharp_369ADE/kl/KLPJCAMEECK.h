#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLPJCAMEECK_CTOR_OFFSET UNITYSDK_OFFSET(0xC4895B0)
#define KLPJCAMEECK_JPNKCHCPOAO_OFFSET UNITYSDK_OFFSET(0xC4895E0)
#define KLPJCAMEECK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC489690)

namespace offsets {
struct KLPJCAMEECK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54719u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAOEOJJKLLB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4895B0u;
    static constexpr ::std::uintptr_t kRva_JPNKCHCPOAO = 0xC4895E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC489690u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLPJCAMEECK_TypeDefinitionIndex = 54719u;
#pragma pack(push, 1)
class KLPJCAMEECK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::DEEGAJPPPBG* FAOEOJJKLLB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetNpcConicalVisionsConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4895B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetNpcConicalVisionsConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPJCAMEECK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetNpcConicalVisionsConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPJCAMEECK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPNKCHCPOAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPNKCHCPOAO { static constexpr ::std::uintptr_t rva = 0xC4895E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNKCHCPOAO"; using Fn = Fn_JPNKCHCPOAO; };
    ::System::Void JPNKCHCPOAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPJCAMEECK_JPNKCHCPOAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPJCAMEECK_JPNKCHCPOAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC489690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPJCAMEECK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPJCAMEECK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLPJCAMEECK) == 0x30, "KLPJCAMEECK size mismatch");
static_assert(offsetof(KLPJCAMEECK, FAOEOJJKLLB) == 0x28, "KLPJCAMEECK.FAOEOJJKLLB offset mismatch");
UNITYSDK_DIAG_POP
