#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNEHPMPAOBH_CTOR_OFFSET UNITYSDK_OFFSET(0x172D6180)
#define FNEHPMPAOBH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172D61B0)
#define FNEHPMPAOBH_HDNEDLNJHOK_OFFSET UNITYSDK_OFFSET(0x172D6230)
#define FNEHPMPAOBH_LMCANKPKLJD_OFFSET UNITYSDK_OFFSET(0x172D64E0)

namespace offsets {
struct FNEHPMPAOBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D6180u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172D61B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HDNEDLNJHOK = 0x172D6230u;
    static constexpr ::std::uintptr_t kRva_LMCANKPKLJD = 0x172D64E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNEHPMPAOBH_TypeDefinitionIndex = 55383u;
#pragma pack(push, 1)
class FNEHPMPAOBH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphShowIdentifyResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphShowIdentifyResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNEHPMPAOBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphShowIdentifyResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNEHPMPAOBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172D61B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNEHPMPAOBH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNEHPMPAOBH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HDNEDLNJHOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDNEDLNJHOK { static constexpr ::std::uintptr_t rva = 0x172D6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNEDLNJHOK"; using Fn = Fn_HDNEDLNJHOK; };
    ::System::Void HDNEDLNJHOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNEHPMPAOBH_HDNEDLNJHOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNEHPMPAOBH_HDNEDLNJHOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCANKPKLJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCANKPKLJD { static constexpr ::std::uintptr_t rva = 0x172D64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCANKPKLJD"; using Fn = Fn_LMCANKPKLJD; };
    ::System::Void LMCANKPKLJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNEHPMPAOBH_LMCANKPKLJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNEHPMPAOBH_LMCANKPKLJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
