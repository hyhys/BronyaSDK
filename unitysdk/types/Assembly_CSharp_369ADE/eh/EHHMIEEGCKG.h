#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_FileSystem_7CF0E2/MIKENGEIPMG.h"

#define EHHMIEEGCKG_CTOR_OFFSET UNITYSDK_OFFSET(0x16E97810)
#define EHHMIEEGCKG_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x16E977C0)
#define EHHMIEEGCKG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E97FD0)
#define EHHMIEEGCKG_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x16E98190)
#define EHHMIEEGCKG_JPGPHAJDOGN_OFFSET UNITYSDK_OFFSET(0x16E97900)
#define EHHMIEEGCKG_LAFEOPLPDIN_OFFSET UNITYSDK_OFFSET(0x16E985B0)
#define EHHMIEEGCKG_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0x16E986B0)

namespace offsets {
struct EHHMIEEGCKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50800u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMIBLDJPBCB = 0x10u;
    static constexpr ::std::size_t kField_KNOIGMKBPBE = 0x18u;
    static constexpr ::std::size_t kField_IPMHANHEPME = 0x20u;
    static constexpr ::std::size_t kField_IDHKPDHIAKE = 0x28u;
    static constexpr ::std::size_t kField_m_FilePath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_ILCAMABKPNI = 0x38u;
    static constexpr ::std::size_t kField_CLNKKOFGAAA = 0x3Cu;
    static constexpr ::std::size_t kField_GPHIHDNBMOM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E97810u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x16E977C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16E97FD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x16E98190u;
    static constexpr ::std::uintptr_t kRva_JPGPHAJDOGN = 0x16E97900u;
    static constexpr ::std::uintptr_t kRva_LAFEOPLPDIN = 0x16E985B0u;
    static constexpr ::std::uintptr_t kRva_get_FilePath = 0x16E986B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHHMIEEGCKG_TypeDefinitionIndex = 50800u;
#pragma pack(push, 1)
class EHHMIEEGCKG : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* PMIBLDJPBCB; // 0x10
    ::System::IO::BinaryReader* KNOIGMKBPBE; // 0x18
    ::System::IO::MemoryStream* IPMHANHEPME; // 0x20
    ::FCCJBBDBHCA* IDHKPDHIAKE; // 0x28
    ::System::String* m_FilePath_k_u_BackingField; // 0x30
    ::System::Int32 ILCAMABKPNI; // 0x38
    ::System::Int32 CLNKKOFGAAA; // 0x3C
    ::MIKENGEIPMG GPHIHDNBMOM; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E97810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHMIEEGCKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHMIEEGCKG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::String* (*)(::System::String*, ::Il2CppArray<::RPGTools::Octree::Generation::OctreeNodeNativeData>*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x16E977C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::String* OHCJOIANPFG(::System::String* a1, ::Il2CppArray<::RPGTools::Octree::Generation::OctreeNodeNativeData>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHMIEEGCKG_OHCJOIANPFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::RPGTools::Octree::Generation::OctreeNodeNativeData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHMIEEGCKG_OHCJOIANPFG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16E97FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHMIEEGCKG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHMIEEGCKG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKEPJLDBGIG = ::System::Boolean (*)(void*, ::RPGTools::Octree::Generation::OctreeNodeNativeData*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x16E98190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Boolean HKEPJLDBGIG(::RPGTools::Octree::Generation::OctreeNodeNativeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHMIEEGCKG_HKEPJLDBGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::Octree::Generation::OctreeNodeNativeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHMIEEGCKG_HKEPJLDBGIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPGPHAJDOGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPGPHAJDOGN { static constexpr ::std::uintptr_t rva = 0x16E97900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPGPHAJDOGN"; using Fn = Fn_JPGPHAJDOGN; };
    ::System::Void JPGPHAJDOGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHMIEEGCKG_JPGPHAJDOGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHMIEEGCKG_JPGPHAJDOGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAFEOPLPDIN = ::System::Boolean (*)(void*, ::MIKENGEIPMG*, const ::MethodInfo*);
    struct Hook_LAFEOPLPDIN { static constexpr ::std::uintptr_t rva = 0x16E985B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAFEOPLPDIN"; using Fn = Fn_LAFEOPLPDIN; };
    ::System::Boolean LAFEOPLPDIN(::MIKENGEIPMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHMIEEGCKG_LAFEOPLPDIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MIKENGEIPMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHMIEEGCKG_LAFEOPLPDIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilePath { static constexpr ::std::uintptr_t rva = 0x16E986B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilePath"; using Fn = Fn_get_FilePath; };
    ::System::String* get_FilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHMIEEGCKG_GET_FILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHMIEEGCKG_GET_FILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHHMIEEGCKG) == 0x58, "EHHMIEEGCKG size mismatch");
static_assert(offsetof(EHHMIEEGCKG, PMIBLDJPBCB) == 0x10, "EHHMIEEGCKG.PMIBLDJPBCB offset mismatch");
static_assert(offsetof(EHHMIEEGCKG, KNOIGMKBPBE) == 0x18, "EHHMIEEGCKG.KNOIGMKBPBE offset mismatch");
static_assert(offsetof(EHHMIEEGCKG, IPMHANHEPME) == 0x20, "EHHMIEEGCKG.IPMHANHEPME offset mismatch");
static_assert(offsetof(EHHMIEEGCKG, IDHKPDHIAKE) == 0x28, "EHHMIEEGCKG.IDHKPDHIAKE offset mismatch");
static_assert(offsetof(EHHMIEEGCKG, m_FilePath_k_u_BackingField) == 0x30, "EHHMIEEGCKG.m_FilePath_k_u_BackingField offset mismatch");
static_assert(offsetof(EHHMIEEGCKG, ILCAMABKPNI) == 0x38, "EHHMIEEGCKG.ILCAMABKPNI offset mismatch");
static_assert(offsetof(EHHMIEEGCKG, CLNKKOFGAAA) == 0x3C, "EHHMIEEGCKG.CLNKKOFGAAA offset mismatch");
static_assert(offsetof(EHHMIEEGCKG, GPHIHDNBMOM) == 0x40, "EHHMIEEGCKG.GPHIHDNBMOM offset mismatch");
UNITYSDK_DIAG_POP
