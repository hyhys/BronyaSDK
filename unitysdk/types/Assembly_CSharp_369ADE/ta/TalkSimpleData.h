#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TALKSIMPLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF64DD10)
#define RPG_CLIENT_TALKSIMPLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF64DC10)
#define RPG_CLIENT_TALKSIMPLEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF64DD20)

namespace RPG::Client {
namespace offsets {
struct TalkSimpleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71191u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x10u;
    static constexpr ::std::size_t kField_VoiceID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF64DD10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF64DC10u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF64DD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkSimpleData_TypeDefinitionIndex = 71191u;
#pragma pack(push, 1)
class TalkSimpleData : public ::Il2CppObject {
public:
    ::System::UInt32 TalkSentenceID; // 0x10
    ::System::UInt32 VoiceID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF64DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKSIMPLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKSIMPLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TalkSimpleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF64DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TalkSimpleData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKSIMPLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkSimpleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKSIMPLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::TalkSimpleData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF64DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::TalkSimpleData* Create_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKSIMPLEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkSimpleData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKSIMPLEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkSimpleData) == 0x18, "TalkSimpleData size mismatch");
static_assert(offsetof(TalkSimpleData, TalkSentenceID) == 0x10, "TalkSimpleData.TalkSentenceID offset mismatch");
static_assert(offsetof(TalkSimpleData, VoiceID) == 0x14, "TalkSimpleData.VoiceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
