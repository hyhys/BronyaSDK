#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define IEEDNKMEFOF_CTOR_OFFSET UNITYSDK_OFFSET(0x179E3640)
#define IEEDNKMEFOF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179E3710)
#define IEEDNKMEFOF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179E3A50)
#define IEEDNKMEFOF_DBDEDIOMFLC_OFFSET UNITYSDK_OFFSET(0x179E3780)

namespace offsets {
struct IEEDNKMEFOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55938u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHJCMJMGKDP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179E3640u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179E3710u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179E3A50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_DBDEDIOMFLC = 0x179E3780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEEDNKMEFOF_TypeDefinitionIndex = 55938u;
#pragma pack(push, 1)
class IEEDNKMEFOF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash FHJCMJMGKDP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CALKKONBGNM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179E3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CALKKONBGNM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEDNKMEFOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CALKKONBGNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEDNKMEFOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179E3710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEDNKMEFOF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEDNKMEFOF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179E3A50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEDNKMEFOF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEDNKMEFOF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DBDEDIOMFLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBDEDIOMFLC { static constexpr ::std::uintptr_t rva = 0x179E3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDEDIOMFLC"; using Fn = Fn_DBDEDIOMFLC; };
    ::System::Void DBDEDIOMFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEEDNKMEFOF_DBDEDIOMFLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEEDNKMEFOF_DBDEDIOMFLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEEDNKMEFOF) == 0x30, "IEEDNKMEFOF size mismatch");
static_assert(offsetof(IEEDNKMEFOF, FHJCMJMGKDP) == 0x28, "IEEDNKMEFOF.FHJCMJMGKDP offset mismatch");
UNITYSDK_DIAG_POP
