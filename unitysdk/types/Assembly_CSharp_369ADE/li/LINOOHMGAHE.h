#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define LINOOHMGAHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D58C0)
#define LINOOHMGAHE_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC6D5800)
#define LINOOHMGAHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6D5850)
#define LINOOHMGAHE_GET_LITTLEGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC6D58A0)
#define LINOOHMGAHE_SET_LITTLEGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC6D58B0)

namespace offsets {
struct LINOOHMGAHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59661u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LittleGameInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D58C0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC6D5800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6D5850u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_LittleGameInstance = 0xC6D58A0u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameInstance = 0xC6D58B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LINOOHMGAHE_TypeDefinitionIndex = 59661u;
#pragma pack(push, 1)
class LINOOHMGAHE : public ::RPG::GameCore::GameComponentBase {
public:
    ::HCLPKMIIANI* m_LittleGameInstance_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LINOOHMGAHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LINOOHMGAHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC6D5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::HCLPKMIIANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LINOOHMGAHE_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LINOOHMGAHE_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6D5850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LINOOHMGAHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LINOOHMGAHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LittleGameInstance = ::HCLPKMIIANI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameInstance { static constexpr ::std::uintptr_t rva = 0xC6D58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameInstance"; using Fn = Fn_get_LittleGameInstance; };
    ::HCLPKMIIANI* get_LittleGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LINOOHMGAHE_GET_LITTLEGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLPKMIIANI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LINOOHMGAHE_GET_LITTLEGAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameInstance = ::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*);
    struct Hook_set_LittleGameInstance { static constexpr ::std::uintptr_t rva = 0xC6D58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameInstance"; using Fn = Fn_set_LittleGameInstance; };
    ::System::Void set_LittleGameInstance(::HCLPKMIIANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LINOOHMGAHE_SET_LITTLEGAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LINOOHMGAHE_SET_LITTLEGAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LINOOHMGAHE) == 0x20, "LINOOHMGAHE size mismatch");
static_assert(offsetof(LINOOHMGAHE, m_LittleGameInstance_k_u_BackingField) == 0x18, "LINOOHMGAHE.m_LittleGameInstance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
