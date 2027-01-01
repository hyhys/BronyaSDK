#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STRINGHASH_CTOR_OFFSET UNITYSDK_OFFSET(0x3EDD8A0)
#define RPG_GAMECORE_STRINGHASH_BIIMDAFMJNF_OFFSET UNITYSDK_OFFSET(0x1FC85220)
#define RPG_GAMECORE_STRINGHASH_OOLFPHJOOGG_OFFSET UNITYSDK_OFFSET(0x1FC852E0)
#define RPG_GAMECORE_STRINGHASH_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FC852F0)
#define RPG_GAMECORE_STRINGHASH_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FC85310)
#define RPG_GAMECORE_STRINGHASH_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EDD960)
#define RPG_GAMECORE_STRINGHASH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xB550)
#define RPG_GAMECORE_STRINGHASH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_GAMECORE_STRINGHASH_BMKDGGNDCCJ_OFFSET UNITYSDK_OFFSET(0x3EBECB0)
#define RPG_GAMECORE_STRINGHASH_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1096B0)

namespace RPG::GameCore {
namespace offsets {
struct StringHash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11181u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Hash = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EDD8A0u;
    static constexpr ::std::uintptr_t kRva_BIIMDAFMJNF = 0x1FC85220u;
    static constexpr ::std::uintptr_t kRva_OOLFPHJOOGG = 0x1FC852E0u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FC852F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FC85310u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EDD960u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xB550u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BMKDGGNDCCJ = 0x3EBECB0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0x1096B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringHash_TypeDefinitionIndex = 11181u;
#pragma pack(push, 1)
struct StringHash {
    ::System::Int32 Hash; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EDD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIIMDAFMJNF = ::RPG::GameCore::StringHash (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BIIMDAFMJNF { static constexpr ::std::uintptr_t rva = 0x1FC85220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIMDAFMJNF"; using Fn = Fn_BIIMDAFMJNF; };
    static ::RPG::GameCore::StringHash BIIMDAFMJNF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_BIIMDAFMJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StringHash (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_BIIMDAFMJNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OOLFPHJOOGG = ::RPG::GameCore::StringHash (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OOLFPHJOOGG { static constexpr ::std::uintptr_t rva = 0x1FC852E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOLFPHJOOGG"; using Fn = Fn_OOLFPHJOOGG; };
    static ::RPG::GameCore::StringHash OOLFPHJOOGG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_OOLFPHJOOGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StringHash (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_OOLFPHJOOGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::GameCore::StringHash, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FC852F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::GameCore::StringHash a1, ::RPG::GameCore::StringHash a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::StringHash, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::GameCore::StringHash, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FC85310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::GameCore::StringHash a1, ::RPG::GameCore::StringHash a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::StringHash, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EDD960u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xB550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::GameCore::StringHash a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BMKDGGNDCCJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BMKDGGNDCCJ { static constexpr ::std::uintptr_t rva = 0x3EBECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKDGGNDCCJ"; using Fn = Fn_BMKDGGNDCCJ; };
    ::System::String* BMKDGGNDCCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_BMKDGGNDCCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_BMKDGGNDCCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0x1096B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STRINGHASH_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STRINGHASH_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringHash) == 0x4, "StringHash size mismatch");
static_assert(offsetof(StringHash, Hash) == 0x0, "StringHash.Hash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
