#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE1CF90)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xDE1BE90)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_APPEND_OFFSET UNITYSDK_OFFSET(0xDE1BD10)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_FIRST_OFFSET UNITYSDK_OFFSET(0xDE1CFE0)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xDE1D060)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFICONPATH_OFFSET UNITYSDK_OFFSET(0xDE1D0B0)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xDE1D150)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xDE1D240)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_REMAINEFFECTTIMES_OFFSET UNITYSDK_OFFSET(0xDE1D330)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM1_OFFSET UNITYSDK_OFFSET(0xDE1D390)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM2_OFFSET UNITYSDK_OFFSET(0xDE1D4A0)
#define RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM3_OFFSET UNITYSDK_OFFSET(0xDE1D5B0)

namespace RPG::Client {
namespace offsets {
struct ClockParkBuffJointResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffItems = 0x10u;
    static constexpr ::std::size_t kField_BuffID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE1CF90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE1BE90u;
    static constexpr ::std::uintptr_t kRva_Append = 0xDE1BD10u;
    static constexpr ::std::uintptr_t kRva_get_First = 0xDE1CFE0u;
    static constexpr ::std::uintptr_t kRva_get_BuffCount = 0xDE1D060u;
    static constexpr ::std::uintptr_t kRva_get_BuffIconPath = 0xDE1D0B0u;
    static constexpr ::std::uintptr_t kRva_get_BuffName = 0xDE1D150u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xDE1D240u;
    static constexpr ::std::uintptr_t kRva_get_RemainEffectTimes = 0xDE1D330u;
    static constexpr ::std::uintptr_t kRva_get_Param1 = 0xDE1D390u;
    static constexpr ::std::uintptr_t kRva_get_Param2 = 0xDE1D4A0u;
    static constexpr ::std::uintptr_t kRva_get_Param3 = 0xDE1D5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkBuffJointResult_TypeDefinitionIndex = 64041u;
#pragma pack(push, 1)
class ClockParkBuffJointResult : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ClockParkBuffItem*>* BuffItems; // 0x10
    ::System::UInt32 BuffID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE1CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ClockParkBuffJointResult* (*)(::RPG::Client::ClockParkBuffItem*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE1BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ClockParkBuffJointResult* Create(::RPG::Client::ClockParkBuffItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkBuffJointResult* (*)(::RPG::Client::ClockParkBuffItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::RPG::Client::ClockParkBuffItem*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0xDE1BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::RPG::Client::ClockParkBuffItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkBuffItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_APPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_First = ::RPG::Client::ClockParkBuffItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_First { static constexpr ::std::uintptr_t rva = 0xDE1CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_First"; using Fn = Fn_get_First; };
    ::RPG::Client::ClockParkBuffItem* get_First(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_FIRST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkBuffItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_FIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffCount { static constexpr ::std::uintptr_t rva = 0xDE1D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffCount"; using Fn = Fn_get_BuffCount; };
    ::System::Int32 get_BuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIconPath { static constexpr ::std::uintptr_t rva = 0xDE1D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffIconPath"; using Fn = Fn_get_BuffIconPath; };
    ::System::String* get_BuffIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffName { static constexpr ::std::uintptr_t rva = 0xDE1D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffName"; using Fn = Fn_get_BuffName; };
    ::RPG::Client::TextID get_BuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xDE1D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::RPG::Client::TextID get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainEffectTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainEffectTimes { static constexpr ::std::uintptr_t rva = 0xDE1D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainEffectTimes"; using Fn = Fn_get_RemainEffectTimes; };
    ::System::UInt32 get_RemainEffectTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_REMAINEFFECTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_REMAINEFFECTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param1 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param1 { static constexpr ::std::uintptr_t rva = 0xDE1D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param1"; using Fn = Fn_get_Param1; };
    ::System::Int32 get_Param1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param2 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param2 { static constexpr ::std::uintptr_t rva = 0xDE1D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param2"; using Fn = Fn_get_Param2; };
    ::System::Int32 get_Param2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param3 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param3 { static constexpr ::std::uintptr_t rva = 0xDE1D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param3"; using Fn = Fn_get_Param3; };
    ::System::Int32 get_Param3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKBUFFJOINTRESULT_GET_PARAM3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkBuffJointResult) == 0x20, "ClockParkBuffJointResult size mismatch");
static_assert(offsetof(ClockParkBuffJointResult, BuffItems) == 0x10, "ClockParkBuffJointResult.BuffItems offset mismatch");
static_assert(offsetof(ClockParkBuffJointResult, BuffID) == 0x18, "ClockParkBuffJointResult.BuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
