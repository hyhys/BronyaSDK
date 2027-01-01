#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKEFMOKEJIF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IJNMLEBAMIH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE135B0)
#define IJNMLEBAMIH_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xBE13240)
#define IJNMLEBAMIH_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xBE132B0)
#define IJNMLEBAMIH_CBJOPEHHIFL_OFFSET UNITYSDK_OFFSET(0xBE13320)
#define IJNMLEBAMIH_CBJOPEHHIFL_OFFSET_2 UNITYSDK_OFFSET(0xBE13370)
#define IJNMLEBAMIH_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xBE13430)

namespace offsets {
struct IJNMLEBAMIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56248u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMCGNOKGHBN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE135B0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xBE13240u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xBE132B0u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_CBJOPEHHIFL = 0xBE13320u;
    static constexpr ::std::uintptr_t kRva_CBJOPEHHIFL_2 = 0xBE13370u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xBE13430u;
    static constexpr int kSlot_DFFCHNLKELO = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJNMLEBAMIH_TypeDefinitionIndex = 56248u;
#pragma pack(push, 1)
class IJNMLEBAMIH : public ::KKEFMOKEJIF {
public:
    ::NCMHCCGKLAH* LMCGNOKGHBN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE135B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNMLEBAMIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNMLEBAMIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xBE13240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNMLEBAMIH_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNMLEBAMIH_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xBE132B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNMLEBAMIH_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNMLEBAMIH_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CBJOPEHHIFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBJOPEHHIFL { static constexpr ::std::uintptr_t rva = 0xBE13320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJOPEHHIFL"; using Fn = Fn_CBJOPEHHIFL; };
    ::System::Void CBJOPEHHIFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNMLEBAMIH_CBJOPEHHIFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNMLEBAMIH_CBJOPEHHIFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBJOPEHHIFL_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::String*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_CBJOPEHHIFL_2 { static constexpr ::std::uintptr_t rva = 0xBE13370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJOPEHHIFL"; using Fn = Fn_CBJOPEHHIFL_2; };
    ::System::Void CBJOPEHHIFL_2(::System::Single a1, ::System::Single a2, ::System::String* a3, ::RPG::MVector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNMLEBAMIH_CBJOPEHHIFL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::String*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNMLEBAMIH_CBJOPEHHIFL_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xBE13430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJNMLEBAMIH_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJNMLEBAMIH_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJNMLEBAMIH) == 0x20, "IJNMLEBAMIH size mismatch");
static_assert(offsetof(IJNMLEBAMIH, LMCGNOKGHBN) == 0x18, "IJNMLEBAMIH.LMCGNOKGHBN offset mismatch");
UNITYSDK_DIAG_POP
