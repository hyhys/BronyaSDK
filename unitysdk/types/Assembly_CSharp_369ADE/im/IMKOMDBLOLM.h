#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMKOMDBLOLM_CTOR_OFFSET UNITYSDK_OFFSET(0xBE919D0)
#define IMKOMDBLOLM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE91A90)
#define IMKOMDBLOLM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE947C0)
#define IMKOMDBLOLM_NBNHABPGIIB_OFFSET UNITYSDK_OFFSET(0xBE948E0)
#define IMKOMDBLOLM_AAFMOAMOILM_OFFSET UNITYSDK_OFFSET(0xBE94820)
#define IMKOMDBLOLM_MBNGGOBGFNB_OFFSET UNITYSDK_OFFSET(0xBE949A0)

namespace offsets {
struct IMKOMDBLOLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE919D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE91A90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE947C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_NBNHABPGIIB = 0xBE948E0u;
    static constexpr ::std::uintptr_t kRva_AAFMOAMOILM = 0xBE94820u;
    static constexpr ::std::uintptr_t kRva_MBNGGOBGFNB = 0xBE949A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMKOMDBLOLM_TypeDefinitionIndex = 55280u;
#pragma pack(push, 1)
class IMKOMDBLOLM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRotatableRegionLoadingStateChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE919D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitRotatableRegionLoadingStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKOMDBLOLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRotatableRegionLoadingStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKOMDBLOLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE91A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKOMDBLOLM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKOMDBLOLM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE947C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKOMDBLOLM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKOMDBLOLM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NBNHABPGIIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBNHABPGIIB { static constexpr ::std::uintptr_t rva = 0xBE948E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNHABPGIIB"; using Fn = Fn_NBNHABPGIIB; };
    ::System::Void NBNHABPGIIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKOMDBLOLM_NBNHABPGIIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKOMDBLOLM_NBNHABPGIIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAFMOAMOILM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAFMOAMOILM { static constexpr ::std::uintptr_t rva = 0xBE94820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFMOAMOILM"; using Fn = Fn_AAFMOAMOILM; };
    ::System::Void AAFMOAMOILM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKOMDBLOLM_AAFMOAMOILM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKOMDBLOLM_AAFMOAMOILM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBNGGOBGFNB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBNGGOBGFNB { static constexpr ::std::uintptr_t rva = 0xBE949A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNGGOBGFNB"; using Fn = Fn_MBNGGOBGFNB; };
    ::System::Void MBNGGOBGFNB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMKOMDBLOLM_MBNGGOBGFNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMKOMDBLOLM_MBNGGOBGFNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
