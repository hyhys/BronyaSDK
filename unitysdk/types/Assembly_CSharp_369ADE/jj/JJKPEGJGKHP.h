#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJKPEGJGKHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC113640)
#define JJKPEGJGKHP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC113670)

namespace offsets {
struct JJKPEGJGKHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60975u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJJEEJENLDA = 0x28u;
    static constexpr ::std::size_t kField_PDAIGLPEMEE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC113640u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC113670u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJKPEGJGKHP_TypeDefinitionIndex = 60975u;
#pragma pack(push, 1)
class JJKPEGJGKHP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BNFDPCPAELE* EJJEEJENLDA; // 0x28
    ::RPG::Client::Stage* PDAIGLPEMEE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BNFDPCPAELE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC113640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BNFDPCPAELE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJKPEGJGKHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BNFDPCPAELE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJKPEGJGKHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC113670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJKPEGJGKHP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJKPEGJGKHP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJKPEGJGKHP) == 0x38, "JJKPEGJGKHP size mismatch");
static_assert(offsetof(JJKPEGJGKHP, EJJEEJENLDA) == 0x28, "JJKPEGJGKHP.EJJEEJENLDA offset mismatch");
static_assert(offsetof(JJKPEGJGKHP, PDAIGLPEMEE) == 0x30, "JJKPEGJGKHP.PDAIGLPEMEE offset mismatch");
UNITYSDK_DIAG_POP
