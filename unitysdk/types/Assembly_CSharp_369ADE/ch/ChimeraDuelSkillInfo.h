#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELSKILLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD3560)
#define RPG_CLIENT_CHIMERADUELSKILLINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDDD3570)
#define RPG_CLIENT_CHIMERADUELSKILLINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDD42A0)
#define RPG_CLIENT_CHIMERADUELSKILLINFO_TRYGETSKILLDATA_OFFSET UNITYSDK_OFFSET(0xDDD4F00)
#define RPG_CLIENT_CHIMERADUELSKILLINFO_FORCEPRELOADJSON_OFFSET UNITYSDK_OFFSET(0xDDD44D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelSkillInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66011u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD3560u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDD3570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDD42A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_TryGetSkillData = 0xDDD4F00u;
    static constexpr ::std::uintptr_t kRva_ForcePreloadJson = 0xDDD44D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelSkillInfo_TypeDefinitionIndex = 66011u;
#pragma pack(push, 1)
class ChimeraDuelSkillInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::IChimeraDuelSkillData*>* m_DataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSKILLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSKILLINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDD3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSKILLINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSKILLINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDD42A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSKILLINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSKILLINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryGetSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetSkillData { static constexpr ::std::uintptr_t rva = 0xDDD4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillData"; using Fn = Fn_TryGetSkillData; };
    ::RPG::Client::IChimeraDuelSkillData* TryGetSkillData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSKILLINFO_TRYGETSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSKILLINFO_TRYGETSKILLDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForcePreloadJson = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForcePreloadJson { static constexpr ::std::uintptr_t rva = 0xDDD44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForcePreloadJson"; using Fn = Fn_ForcePreloadJson; };
    ::System::Void ForcePreloadJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSKILLINFO_FORCEPRELOADJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSKILLINFO_FORCEPRELOADJSON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelSkillInfo) == 0x18, "ChimeraDuelSkillInfo size mismatch");
static_assert(offsetof(ChimeraDuelSkillInfo, m_DataDict) == 0x10, "ChimeraDuelSkillInfo.m_DataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
