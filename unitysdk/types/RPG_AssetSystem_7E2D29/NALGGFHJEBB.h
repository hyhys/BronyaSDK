#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/SectionType.h"

#define NALGGFHJEBB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E480960)
#define NALGGFHJEBB_NOIBFOCJMDB_OFFSET UNITYSDK_OFFSET(0x1E480970)
#define NALGGFHJEBB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E48CC20)

namespace offsets {
struct NALGGFHJEBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43179u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEFBCHJCDGL = 0x10u;
    static constexpr ::std::size_t kField_ELFDDLBMMPC = 0x14u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E480960u;
    static constexpr ::std::uintptr_t kRva_NOIBFOCJMDB = 0x1E480970u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E48CC20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NALGGFHJEBB_TypeDefinitionIndex = 43179u;
#pragma pack(push, 1)
class NALGGFHJEBB : public ::Il2CppObject {
public:
    ::System::UInt32 DEFBCHJCDGL; // 0x10
    ::System::UInt32 ELFDDLBMMPC; // 0x14
    ::RPG::Client::SectionType GMPGDEINODK; // 0x18
    ::System::UInt32 JFAGECNFHJL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E480960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALGGFHJEBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALGGFHJEBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOIBFOCJMDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NOIBFOCJMDB { static constexpr ::std::uintptr_t rva = 0x1E480970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOIBFOCJMDB"; using Fn = Fn_NOIBFOCJMDB; };
    ::System::UInt32 NOIBFOCJMDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALGGFHJEBB_NOIBFOCJMDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALGGFHJEBB_NOIBFOCJMDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E48CC20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALGGFHJEBB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALGGFHJEBB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NALGGFHJEBB) == 0x20, "NALGGFHJEBB size mismatch");
static_assert(offsetof(NALGGFHJEBB, DEFBCHJCDGL) == 0x10, "NALGGFHJEBB.DEFBCHJCDGL offset mismatch");
static_assert(offsetof(NALGGFHJEBB, ELFDDLBMMPC) == 0x14, "NALGGFHJEBB.ELFDDLBMMPC offset mismatch");
static_assert(offsetof(NALGGFHJEBB, GMPGDEINODK) == 0x18, "NALGGFHJEBB.GMPGDEINODK offset mismatch");
static_assert(offsetof(NALGGFHJEBB, JFAGECNFHJL) == 0x1C, "NALGGFHJEBB.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP
