#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ae/AELFKKJBNCB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLFLDMCOKAG.h"

#define KBHNJALDILB_CTOR_OFFSET UNITYSDK_OFFSET(0xC26CCC0)
#define KBHNJALDILB_HLMELNKHLKP_OFFSET UNITYSDK_OFFSET(0xC26CE90)
#define KBHNJALDILB_OMHFJFCDADB_OFFSET UNITYSDK_OFFSET(0xC26D1B0)
#define KBHNJALDILB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC26D3F0)
#define KBHNJALDILB_JKLFLAAJHKJ_OFFSET UNITYSDK_OFFSET(0xC26D5B0)
#define KBHNJALDILB_GKDCOKDBGLP_OFFSET UNITYSDK_OFFSET(0xC26D7D0)
#define KBHNJALDILB_CBIOAHDHICN_OFFSET UNITYSDK_OFFSET(0xC26D620)

namespace offsets {
struct KBHNJALDILB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82524u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLCJLNMNFDP = 0x10u;
    static constexpr ::std::size_t kField_LAKAJLPIHLC = 0x18u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC26CCC0u;
    static constexpr ::std::uintptr_t kRva_HLMELNKHLKP = 0xC26CE90u;
    static constexpr ::std::uintptr_t kRva_OMHFJFCDADB = 0xC26D1B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC26D3F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JKLFLAAJHKJ = 0xC26D5B0u;
    static constexpr ::std::uintptr_t kRva_GKDCOKDBGLP = 0xC26D7D0u;
    static constexpr ::std::uintptr_t kRva_CBIOAHDHICN = 0xC26D620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBHNJALDILB_TypeDefinitionIndex = 82524u;
#pragma pack(push, 1)
class KBHNJALDILB : public ::Il2CppObject {
public:
    ::Il2CppList<::CPNMGDFKAGG*>* MLCJLNMNFDP; // 0x10
    ::AEBOHHAHKCI* LAKAJLPIHLC; // 0x18
    ::NKOJJPBNMMG* CEFLLELKFOP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOKBDDNBFDN*, ::LLAJMFHDHNK*, ::AAGLMGHJDII*, ::AEBOHHAHKCI*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::FCOJPEGEIEI*, ::CKECKEGKIMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC26CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOKBDDNBFDN* a1, ::LLAJMFHDHNK* a2, ::AAGLMGHJDII* a3, ::AEBOHHAHKCI* a4, ::CILLDIMPAIN* a5, ::APFLEBPPFBN* a6, ::FCOJPEGEIEI* a7, ::CKECKEGKIMJ* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBHNJALDILB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKBDDNBFDN*, ::LLAJMFHDHNK*, ::AAGLMGHJDII*, ::AEBOHHAHKCI*, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::FCOJPEGEIEI*, ::CKECKEGKIMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBHNJALDILB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HLMELNKHLKP = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAuraConfig*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_HLMELNKHLKP { static constexpr ::std::uintptr_t rva = 0xC26CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLMELNKHLKP"; using Fn = Fn_HLMELNKHLKP; };
    ::System::Void HLMELNKHLKP(::RPG::GameCore::BangbooVsChenlingAuraConfig* a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBHNJALDILB_HLMELNKHLKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingAuraConfig*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBHNJALDILB_HLMELNKHLKP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMHFJFCDADB = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OMHFJFCDADB { static constexpr ::std::uintptr_t rva = 0xC26D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHFJFCDADB"; using Fn = Fn_OMHFJFCDADB; };
    ::System::Boolean OMHFJFCDADB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBHNJALDILB_OMHFJFCDADB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBHNJALDILB_OMHFJFCDADB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC26D3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBHNJALDILB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBHNJALDILB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKLFLAAJHKJ = ::System::Void (*)(void*, ::LLFLDMCOKAG, const ::MethodInfo*);
    struct Hook_JKLFLAAJHKJ { static constexpr ::std::uintptr_t rva = 0xC26D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLFLAAJHKJ"; using Fn = Fn_JKLFLAAJHKJ; };
    ::System::Void JKLFLAAJHKJ(::LLFLDMCOKAG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBHNJALDILB_JKLFLAAJHKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLFLDMCOKAG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBHNJALDILB_JKLFLAAJHKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKDCOKDBGLP = ::System::Void (*)(void*, ::AELFKKJBNCB, const ::MethodInfo*);
    struct Hook_GKDCOKDBGLP { static constexpr ::std::uintptr_t rva = 0xC26D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKDCOKDBGLP"; using Fn = Fn_GKDCOKDBGLP; };
    ::System::Void GKDCOKDBGLP(::AELFKKJBNCB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBHNJALDILB_GKDCOKDBGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AELFKKJBNCB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBHNJALDILB_GKDCOKDBGLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBIOAHDHICN = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_CBIOAHDHICN { static constexpr ::std::uintptr_t rva = 0xC26D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIOAHDHICN"; using Fn = Fn_CBIOAHDHICN; };
    ::System::Void CBIOAHDHICN(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBHNJALDILB_CBIOAHDHICN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBHNJALDILB_CBIOAHDHICN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBHNJALDILB) == 0x28, "KBHNJALDILB size mismatch");
static_assert(offsetof(KBHNJALDILB, MLCJLNMNFDP) == 0x10, "KBHNJALDILB.MLCJLNMNFDP offset mismatch");
static_assert(offsetof(KBHNJALDILB, LAKAJLPIHLC) == 0x18, "KBHNJALDILB.LAKAJLPIHLC offset mismatch");
static_assert(offsetof(KBHNJALDILB, CEFLLELKFOP) == 0x20, "KBHNJALDILB.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
