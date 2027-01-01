#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define PALLDNLCCFF_CTOR_OFFSET UNITYSDK_OFFSET(0xD0E1820)
#define PALLDNLCCFF_UPDATE_OFFSET UNITYSDK_OFFSET(0xD0E1940)
#define PALLDNLCCFF_DNEFBHADJHJ_OFFSET UNITYSDK_OFFSET(0xD0E18E0)
#define PALLDNLCCFF_GET_TOTALSKIPCOUNT_OFFSET UNITYSDK_OFFSET(0xD0E1A50)
#define PALLDNLCCFF_SET_TOTALSKIPCOUNT_OFFSET UNITYSDK_OFFSET(0xD0E1A60)
#define PALLDNLCCFF_GET_LEFTSKIPCOUNT_OFFSET UNITYSDK_OFFSET(0xD0E1A70)
#define PALLDNLCCFF_SET_LEFTSKIPCOUNT_OFFSET UNITYSDK_OFFSET(0xD0E1A80)

namespace offsets {
struct PALLDNLCCFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67816u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalSkipCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LeftSkipCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0E1820u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD0E1940u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_DNEFBHADJHJ = 0xD0E18E0u;
    static constexpr ::std::uintptr_t kRva_get_TotalSkipCount = 0xD0E1A50u;
    static constexpr ::std::uintptr_t kRva_set_TotalSkipCount = 0xD0E1A60u;
    static constexpr ::std::uintptr_t kRva_get_LeftSkipCount = 0xD0E1A70u;
    static constexpr ::std::uintptr_t kRva_set_LeftSkipCount = 0xD0E1A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PALLDNLCCFF_TypeDefinitionIndex = 67816u;
#pragma pack(push, 1)
class PALLDNLCCFF : public ::RPG::Client::GridFightGameModifier {
public:
    ::System::UInt32 m_TotalSkipCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_LeftSkipCount_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0E1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALLDNLCCFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALLDNLCCFF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD0E1940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALLDNLCCFF_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALLDNLCCFF_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DNEFBHADJHJ = ::System::Void (*)(void*, ::IEOMGIBLHJB*, const ::MethodInfo*);
    struct Hook_DNEFBHADJHJ { static constexpr ::std::uintptr_t rva = 0xD0E18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNEFBHADJHJ"; using Fn = Fn_DNEFBHADJHJ; };
    ::System::Void DNEFBHADJHJ(::IEOMGIBLHJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALLDNLCCFF_DNEFBHADJHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEOMGIBLHJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALLDNLCCFF_DNEFBHADJHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalSkipCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSkipCount { static constexpr ::std::uintptr_t rva = 0xD0E1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSkipCount"; using Fn = Fn_get_TotalSkipCount; };
    ::System::UInt32 get_TotalSkipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALLDNLCCFF_GET_TOTALSKIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALLDNLCCFF_GET_TOTALSKIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalSkipCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalSkipCount { static constexpr ::std::uintptr_t rva = 0xD0E1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalSkipCount"; using Fn = Fn_set_TotalSkipCount; };
    ::System::Void set_TotalSkipCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALLDNLCCFF_SET_TOTALSKIPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALLDNLCCFF_SET_TOTALSKIPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftSkipCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftSkipCount { static constexpr ::std::uintptr_t rva = 0xD0E1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftSkipCount"; using Fn = Fn_get_LeftSkipCount; };
    ::System::UInt32 get_LeftSkipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALLDNLCCFF_GET_LEFTSKIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALLDNLCCFF_GET_LEFTSKIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftSkipCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftSkipCount { static constexpr ::std::uintptr_t rva = 0xD0E1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftSkipCount"; using Fn = Fn_set_LeftSkipCount; };
    ::System::Void set_LeftSkipCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PALLDNLCCFF_SET_LEFTSKIPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PALLDNLCCFF_SET_LEFTSKIPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PALLDNLCCFF) == 0x30, "PALLDNLCCFF size mismatch");
static_assert(offsetof(PALLDNLCCFF, m_TotalSkipCount_k_u_BackingField) == 0x28, "PALLDNLCCFF.m_TotalSkipCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PALLDNLCCFF, m_LeftSkipCount_k_u_BackingField) == 0x2C, "PALLDNLCCFF.m_LeftSkipCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
