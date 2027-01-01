#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKPEHAFKFFG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE46E00)
#define IKPEHAFKFFG_MGGOJFGNIGH_OFFSET UNITYSDK_OFFSET(0xBE46E30)
#define IKPEHAFKFFG_JPNKCHCPOAO_OFFSET UNITYSDK_OFFSET(0xBE470A0)
#define IKPEHAFKFFG_MJILALHMOJB_OFFSET UNITYSDK_OFFSET(0xBE46FB0)
#define IKPEHAFKFFG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE47140)

namespace offsets {
struct IKPEHAFKFFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54720u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAOEOJJKLLB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE46E00u;
    static constexpr ::std::uintptr_t kRva_MGGOJFGNIGH = 0xBE46E30u;
    static constexpr ::std::uintptr_t kRva_JPNKCHCPOAO = 0xBE470A0u;
    static constexpr ::std::uintptr_t kRva_MJILALHMOJB = 0xBE46FB0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE47140u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKPEHAFKFFG_TypeDefinitionIndex = 54720u;
#pragma pack(push, 1)
class IKPEHAFKFFG : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::DEEGAJPPPBG* FAOEOJJKLLB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetNpcVisionsConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE46E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetNpcVisionsConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPEHAFKFFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetNpcVisionsConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPEHAFKFFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGGOJFGNIGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGGOJFGNIGH { static constexpr ::std::uintptr_t rva = 0xBE46E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGOJFGNIGH"; using Fn = Fn_MGGOJFGNIGH; };
    ::System::Void MGGOJFGNIGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPEHAFKFFG_MGGOJFGNIGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPEHAFKFFG_MGGOJFGNIGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPNKCHCPOAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPNKCHCPOAO { static constexpr ::std::uintptr_t rva = 0xBE470A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNKCHCPOAO"; using Fn = Fn_JPNKCHCPOAO; };
    ::System::Void JPNKCHCPOAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPEHAFKFFG_JPNKCHCPOAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPEHAFKFFG_JPNKCHCPOAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJILALHMOJB = ::System::Void (*)(void*, ::RPG::GameCore::VisionBaseConfig*, const ::MethodInfo*);
    struct Hook_MJILALHMOJB { static constexpr ::std::uintptr_t rva = 0xBE46FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJILALHMOJB"; using Fn = Fn_MJILALHMOJB; };
    ::System::Void MJILALHMOJB(::RPG::GameCore::VisionBaseConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPEHAFKFFG_MJILALHMOJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VisionBaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPEHAFKFFG_MJILALHMOJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE47140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPEHAFKFFG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPEHAFKFFG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKPEHAFKFFG) == 0x30, "IKPEHAFKFFG size mismatch");
static_assert(offsetof(IKPEHAFKFFG, FAOEOJJKLLB) == 0x28, "IKPEHAFKFFG.FAOEOJJKLLB offset mismatch");
UNITYSDK_DIAG_POP
