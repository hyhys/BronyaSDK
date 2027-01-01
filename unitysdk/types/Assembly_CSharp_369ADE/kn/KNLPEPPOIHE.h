#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNLPEPPOIHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E4E10)
#define KNLPEPPOIHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4E4640)
#define KNLPEPPOIHE_KJBNFIPEENL_OFFSET UNITYSDK_OFFSET(0xC4E47C0)
#define KNLPEPPOIHE_GIFJPNCJNJG_OFFSET UNITYSDK_OFFSET(0xC4E4910)
#define KNLPEPPOIHE_GAAKMIMKMCG_OFFSET UNITYSDK_OFFSET(0xC4E4970)
#define KNLPEPPOIHE_HFGFDFGCHPL_OFFSET UNITYSDK_OFFSET(0xC4E49D0)
#define KNLPEPPOIHE_DBOKPDIMFCO_OFFSET UNITYSDK_OFFSET(0xC4E4C90)

namespace offsets {
struct KNLPEPPOIHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58375u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANDNFCABFNG = 0x10u;
    static constexpr ::std::size_t kField_GELOAIIHFPD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E4E10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4E4640u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KJBNFIPEENL = 0xC4E47C0u;
    static constexpr ::std::uintptr_t kRva_GIFJPNCJNJG = 0xC4E4910u;
    static constexpr ::std::uintptr_t kRva_GAAKMIMKMCG = 0xC4E4970u;
    static constexpr ::std::uintptr_t kRva_HFGFDFGCHPL = 0xC4E49D0u;
    static constexpr ::std::uintptr_t kRva_DBOKPDIMFCO = 0xC4E4C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNLPEPPOIHE_TypeDefinitionIndex = 58375u;
#pragma pack(push, 1)
class KNLPEPPOIHE : public ::Il2CppObject {
public:
    using IJDKFBMGJDO = ::KNLPEPPOIHE__IJDKFBMGJDO;
    ::Il2CppDictionary<::System::UInt32, ::KNLPEPPOIHE__IJDKFBMGJDO*>* ANDNFCABFNG; // 0x10
    ::System::UInt32 GELOAIIHFPD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4E4640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KJBNFIPEENL = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KJBNFIPEENL { static constexpr ::std::uintptr_t rva = 0xC4E47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJBNFIPEENL"; using Fn = Fn_KJBNFIPEENL; };
    ::System::UInt32 KJBNFIPEENL(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_KJBNFIPEENL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_KJBNFIPEENL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GIFJPNCJNJG = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GIFJPNCJNJG { static constexpr ::std::uintptr_t rva = 0xC4E4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIFJPNCJNJG"; using Fn = Fn_GIFJPNCJNJG; };
    ::System::UInt32 GIFJPNCJNJG(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_GIFJPNCJNJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_GIFJPNCJNJG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GAAKMIMKMCG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAAKMIMKMCG { static constexpr ::std::uintptr_t rva = 0xC4E4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAAKMIMKMCG"; using Fn = Fn_GAAKMIMKMCG; };
    ::System::Void GAAKMIMKMCG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_GAAKMIMKMCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_GAAKMIMKMCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFGFDFGCHPL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HFGFDFGCHPL { static constexpr ::std::uintptr_t rva = 0xC4E49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGFDFGCHPL"; using Fn = Fn_HFGFDFGCHPL; };
    ::System::Void HFGFDFGCHPL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_HFGFDFGCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_HFGFDFGCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBOKPDIMFCO = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DBOKPDIMFCO { static constexpr ::std::uintptr_t rva = 0xC4E4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOKPDIMFCO"; using Fn = Fn_DBOKPDIMFCO; };
    ::System::Int32 DBOKPDIMFCO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_DBOKPDIMFCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_DBOKPDIMFCO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNLPEPPOIHE) == 0x20, "KNLPEPPOIHE size mismatch");
static_assert(offsetof(KNLPEPPOIHE, ANDNFCABFNG) == 0x10, "KNLPEPPOIHE.ANDNFCABFNG offset mismatch");
static_assert(offsetof(KNLPEPPOIHE, GELOAIIHFPD) == 0x18, "KNLPEPPOIHE.GELOAIIHFPD offset mismatch");
UNITYSDK_DIAG_POP
