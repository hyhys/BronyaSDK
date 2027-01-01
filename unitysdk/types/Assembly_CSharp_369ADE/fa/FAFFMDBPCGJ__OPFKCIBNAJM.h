#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameViewCoord.h"

#define FAFFMDBPCGJ_OPFKCIBNAJM_CTOR_OFFSET UNITYSDK_OFFSET(0x3071D60)
#define FAFFMDBPCGJ_OPFKCIBNAJM_EQUALS_OFFSET UNITYSDK_OFFSET(0x3071D90)
#define FAFFMDBPCGJ_OPFKCIBNAJM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3071EC0)
#define FAFFMDBPCGJ_OPFKCIBNAJM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3071ED0)

namespace offsets {
struct FAFFMDBPCGJ__OPFKCIBNAJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80314u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOGELILBICK = 0x0u;
    static constexpr ::std::size_t kField_FGDAGBDLAHC = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3071D60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3071D90u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3071EC0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3071ED0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__OPFKCIBNAJM_TypeDefinitionIndex = 80314u;
#pragma pack(push, 1)
struct FAFFMDBPCGJ__OPFKCIBNAJM {
    ::System::Int32 NOGELILBICK; // 0x0
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord FGDAGBDLAHC; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3071D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_OPFKCIBNAJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_OPFKCIBNAJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::FAFFMDBPCGJ__OPFKCIBNAJM, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3071D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::FAFFMDBPCGJ__OPFKCIBNAJM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_OPFKCIBNAJM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FAFFMDBPCGJ__OPFKCIBNAJM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_OPFKCIBNAJM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::FAFFMDBPCGJ__OPFKCIBNAJM a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3071EC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_OPFKCIBNAJM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_OPFKCIBNAJM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3071ED0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_OPFKCIBNAJM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_OPFKCIBNAJM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__OPFKCIBNAJM) == 0x1C, "FAFFMDBPCGJ__OPFKCIBNAJM size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__OPFKCIBNAJM, NOGELILBICK) == 0x0, "FAFFMDBPCGJ__OPFKCIBNAJM.NOGELILBICK offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__OPFKCIBNAJM, FGDAGBDLAHC) == 0x4, "FAFFMDBPCGJ__OPFKCIBNAJM.FGDAGBDLAHC offset mismatch");
UNITYSDK_DIAG_POP
