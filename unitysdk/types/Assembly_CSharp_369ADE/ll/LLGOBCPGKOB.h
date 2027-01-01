#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLGOBCPGKOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC774F70)
#define LLGOBCPGKOB_EFCEMBFHLIG_OFFSET UNITYSDK_OFFSET(0xC774FA0)
#define LLGOBCPGKOB_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC775220)
#define LLGOBCPGKOB_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC775230)
#define LLGOBCPGKOB_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC775240)
#define LLGOBCPGKOB_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC775250)
#define LLGOBCPGKOB_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xC775260)
#define LLGOBCPGKOB_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xC775270)
#define LLGOBCPGKOB_KAOAOCJMMOO_OFFSET UNITYSDK_OFFSET(0xC7751C0)

namespace offsets {
struct LLGOBCPGKOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77741u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC774F70u;
    static constexpr ::std::uintptr_t kRva_EFCEMBFHLIG = 0xC774FA0u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xC775220u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xC775230u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xC775240u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xC775250u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xC775260u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xC775270u;
    static constexpr ::std::uintptr_t kRva_KAOAOCJMMOO = 0xC7751C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLGOBCPGKOB_TypeDefinitionIndex = 77741u;
#pragma pack(push, 1)
class LLGOBCPGKOB : public ::Il2CppObject {
public:
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOKOIADHFCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC774F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOKOIADHFCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOKOIADHFCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFCEMBFHLIG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EFCEMBFHLIG { static constexpr ::std::uintptr_t rva = 0xC774FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFCEMBFHLIG"; using Fn = Fn_EFCEMBFHLIG; };
    ::System::String* EFCEMBFHLIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_EFCEMBFHLIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_EFCEMBFHLIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xC775220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xC775230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xC775240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xC775250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xC775260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xC775270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOAOCJMMOO = ::RPG::GameCore::TrainPartySkillConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_KAOAOCJMMOO { static constexpr ::std::uintptr_t rva = 0xC7751C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOAOCJMMOO"; using Fn = Fn_KAOAOCJMMOO; };
    ::RPG::GameCore::TrainPartySkillConfigRow* KAOAOCJMMOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLGOBCPGKOB_KAOAOCJMMOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartySkillConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLGOBCPGKOB_KAOAOCJMMOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLGOBCPGKOB) == 0x20, "LLGOBCPGKOB size mismatch");
static_assert(offsetof(LLGOBCPGKOB, m_MaxLevel_k_u_BackingField) == 0x10, "LLGOBCPGKOB.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(LLGOBCPGKOB, m_Level_k_u_BackingField) == 0x14, "LLGOBCPGKOB.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(LLGOBCPGKOB, m_SkillID_k_u_BackingField) == 0x18, "LLGOBCPGKOB.m_SkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
