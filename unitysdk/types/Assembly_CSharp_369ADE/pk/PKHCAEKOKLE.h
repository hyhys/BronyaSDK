#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKHCAEKOKLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD40B0F0)
#define PKHCAEKOKLE_AKNMPKDGMNC_OFFSET UNITYSDK_OFFSET(0xD40B160)
#define PKHCAEKOKLE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD40B1D0)
#define PKHCAEKOKLE_SET_ID_OFFSET UNITYSDK_OFFSET(0xD40B1E0)
#define PKHCAEKOKLE_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD40B1F0)
#define PKHCAEKOKLE_SET_ROW_OFFSET UNITYSDK_OFFSET(0xD40B200)

namespace offsets {
struct PKHCAEKOKLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62618u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40B0F0u;
    static constexpr ::std::uintptr_t kRva_AKNMPKDGMNC = 0xD40B160u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD40B1D0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD40B1E0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD40B1F0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xD40B200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKHCAEKOKLE_TypeDefinitionIndex = 62618u;
#pragma pack(push, 1)
class PKHCAEKOKLE : public ::Il2CppObject {
public:
    ::RPG::GameCore::MusicRhythmGroupRow* m_Row_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHCAEKOKLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHCAEKOKLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKNMPKDGMNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKNMPKDGMNC { static constexpr ::std::uintptr_t rva = 0xD40B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKNMPKDGMNC"; using Fn = Fn_AKNMPKDGMNC; };
    ::System::Void AKNMPKDGMNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHCAEKOKLE_AKNMPKDGMNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHCAEKOKLE_AKNMPKDGMNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD40B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHCAEKOKLE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHCAEKOKLE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD40B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHCAEKOKLE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHCAEKOKLE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MusicRhythmGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD40B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MusicRhythmGroupRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHCAEKOKLE_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MusicRhythmGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHCAEKOKLE_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MusicRhythmGroupRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xD40B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MusicRhythmGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHCAEKOKLE_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MusicRhythmGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHCAEKOKLE_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKHCAEKOKLE) == 0x20, "PKHCAEKOKLE size mismatch");
static_assert(offsetof(PKHCAEKOKLE, m_Row_k_u_BackingField) == 0x10, "PKHCAEKOKLE.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(PKHCAEKOKLE, m_ID_k_u_BackingField) == 0x18, "PKHCAEKOKLE.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
