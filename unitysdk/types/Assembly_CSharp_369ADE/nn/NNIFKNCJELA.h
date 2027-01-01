#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEAHBFLFLED.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCMPJEJADKO.h"

#define NNIFKNCJELA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD4F920)
#define NNIFKNCJELA_ENGIEAAAFDO_OFFSET UNITYSDK_OFFSET(0xCD4F9A0)
#define NNIFKNCJELA_JCPCEBHNMEE_OFFSET UNITYSDK_OFFSET(0xCD51B60)
#define NNIFKNCJELA_NDPOHIKOFID_OFFSET UNITYSDK_OFFSET(0xCD51C00)
#define NNIFKNCJELA_NDMBPJPDEHI_OFFSET UNITYSDK_OFFSET(0xCD51F10)
#define NNIFKNCJELA_JKGONFAKGLB_OFFSET UNITYSDK_OFFSET(0xCD52350)
#define NNIFKNCJELA_FMDIDEPOIML_OFFSET UNITYSDK_OFFSET(0xCD52510)

namespace offsets {
struct NNIFKNCJELA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87813u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFCKMCPGPPJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD4F920u;
    static constexpr ::std::uintptr_t kRva_ENGIEAAAFDO = 0xCD4F9A0u;
    static constexpr ::std::uintptr_t kRva_JCPCEBHNMEE = 0xCD51B60u;
    static constexpr ::std::uintptr_t kRva_NDPOHIKOFID = 0xCD51C00u;
    static constexpr ::std::uintptr_t kRva_NDMBPJPDEHI = 0xCD51F10u;
    static constexpr ::std::uintptr_t kRva_JKGONFAKGLB = 0xCD52350u;
    static constexpr ::std::uintptr_t kRva_FMDIDEPOIML = 0xCD52510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNIFKNCJELA_TypeDefinitionIndex = 87813u;
#pragma pack(push, 1)
class NNIFKNCJELA : public ::Il2CppObject {
public:
    ::FNDGJNFCMKO* KFCKMCPGPPJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNDGJNFCMKO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD4F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNDGJNFCMKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIFKNCJELA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNDGJNFCMKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIFKNCJELA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENGIEAAAFDO = ::MPAJNPPLKMP* (*)(void*, ::DEAHBFLFLED, ::HKICNHMIMAG*, const ::MethodInfo*);
    struct Hook_ENGIEAAAFDO { static constexpr ::std::uintptr_t rva = 0xCD4F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGIEAAAFDO"; using Fn = Fn_ENGIEAAAFDO; };
    ::MPAJNPPLKMP* ENGIEAAAFDO(::DEAHBFLFLED a1, ::HKICNHMIMAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIFKNCJELA_ENGIEAAAFDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPAJNPPLKMP* (*)(void*, ::DEAHBFLFLED, ::HKICNHMIMAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIFKNCJELA_ENGIEAAAFDO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCPCEBHNMEE = ::MMPEJCJEEHO* (*)(::OCMPJEJADKO, const ::MethodInfo*);
    struct Hook_JCPCEBHNMEE { static constexpr ::std::uintptr_t rva = 0xCD51B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPCEBHNMEE"; using Fn = Fn_JCPCEBHNMEE; };
    static ::MMPEJCJEEHO* JCPCEBHNMEE(::OCMPJEJADKO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIFKNCJELA_JCPCEBHNMEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMPEJCJEEHO* (*)(::OCMPJEJADKO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIFKNCJELA_JCPCEBHNMEE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDPOHIKOFID = ::Il2CppObject* (*)(void*, ::DEAHBFLFLED, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDPOHIKOFID { static constexpr ::std::uintptr_t rva = 0xCD51C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPOHIKOFID"; using Fn = Fn_NDPOHIKOFID; };
    ::Il2CppObject* NDPOHIKOFID(::DEAHBFLFLED a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIFKNCJELA_NDPOHIKOFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DEAHBFLFLED, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIFKNCJELA_NDPOHIKOFID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDMBPJPDEHI = ::BOOAEPIPJHK* (*)(void*, ::System::UInt32, ::System::UInt32, ::ECJCDMMAKAK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NDMBPJPDEHI { static constexpr ::std::uintptr_t rva = 0xCD51F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMBPJPDEHI"; using Fn = Fn_NDMBPJPDEHI; };
    ::BOOAEPIPJHK* NDMBPJPDEHI(::System::UInt32 a1, ::System::UInt32 a2, ::ECJCDMMAKAK* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIFKNCJELA_NDMBPJPDEHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOOAEPIPJHK* (*)(void*, ::System::UInt32, ::System::UInt32, ::ECJCDMMAKAK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIFKNCJELA_NDMBPJPDEHI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JKGONFAKGLB = ::BOOAEPIPJHK* (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::Il2CppObject*, ::FDHNDGJCOAC, ::EBHKOMEILOJ*, const ::MethodInfo*);
    struct Hook_JKGONFAKGLB { static constexpr ::std::uintptr_t rva = 0xCD52350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGONFAKGLB"; using Fn = Fn_JKGONFAKGLB; };
    ::BOOAEPIPJHK* JKGONFAKGLB(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, ::Il2CppObject* a4, ::FDHNDGJCOAC a5, ::EBHKOMEILOJ* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIFKNCJELA_JKGONFAKGLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOOAEPIPJHK* (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::Il2CppObject*, ::FDHNDGJCOAC, ::EBHKOMEILOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIFKNCJELA_JKGONFAKGLB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FMDIDEPOIML = ::Il2CppList<::RPG::Client::ItemData*>* (*)(::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_FMDIDEPOIML { static constexpr ::std::uintptr_t rva = 0xCD52510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDIDEPOIML"; using Fn = Fn_FMDIDEPOIML; };
    static ::Il2CppList<::RPG::Client::ItemData*>* FMDIDEPOIML(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNIFKNCJELA_FMDIDEPOIML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNIFKNCJELA_FMDIDEPOIML_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNIFKNCJELA) == 0x18, "NNIFKNCJELA size mismatch");
static_assert(offsetof(NNIFKNCJELA, KFCKMCPGPPJ) == 0x10, "NNIFKNCJELA.KFCKMCPGPPJ offset mismatch");
UNITYSDK_DIAG_POP
