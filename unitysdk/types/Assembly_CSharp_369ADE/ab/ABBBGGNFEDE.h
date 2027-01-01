#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNNCLMDGIFH.h"

#define ABBBGGNFEDE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA92E40)
#define ABBBGGNFEDE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBA92790)
#define ABBBGGNFEDE_BELLOEDGFBN_OFFSET UNITYSDK_OFFSET(0xBA92920)
#define ABBBGGNFEDE_LHIAHGJCGFI_OFFSET UNITYSDK_OFFSET(0xBA92B00)
#define ABBBGGNFEDE_OFMKIJCIJCO_OFFSET UNITYSDK_OFFSET(0xBA92D30)

namespace offsets {
struct ABBBGGNFEDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72091u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA92E40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBA92790u;
    static constexpr ::std::uintptr_t kRva_BELLOEDGFBN = 0xBA92920u;
    static constexpr ::std::uintptr_t kRva_LHIAHGJCGFI = 0xBA92B00u;
    static constexpr ::std::uintptr_t kRva_OFMKIJCIJCO = 0xBA92D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABBBGGNFEDE_TypeDefinitionIndex = 72091u;
#pragma pack(push, 1)
class ABBBGGNFEDE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA92E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBBGGNFEDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBBGGNFEDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HBPJOJJIPPM* (*)(void*, ::System::UInt32, ::RPG::GameCore::DanmuType, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBA92790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HBPJOJJIPPM* BPLPBPMEODA(::System::UInt32 a1, ::RPG::GameCore::DanmuType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBBGGNFEDE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBPJOJJIPPM* (*)(void*, ::System::UInt32, ::RPG::GameCore::DanmuType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBBGGNFEDE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BELLOEDGFBN = ::Il2CppList<::MFLJIEBFMOF*>* (*)(void*, ::RPG::GameCore::DanmuGroupRow*, const ::MethodInfo*);
    struct Hook_BELLOEDGFBN { static constexpr ::std::uintptr_t rva = 0xBA92920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BELLOEDGFBN"; using Fn = Fn_BELLOEDGFBN; };
    ::Il2CppList<::MFLJIEBFMOF*>* BELLOEDGFBN(::RPG::GameCore::DanmuGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBBGGNFEDE_BELLOEDGFBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MFLJIEBFMOF*>* (*)(void*, ::RPG::GameCore::DanmuGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBBGGNFEDE_BELLOEDGFBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHIAHGJCGFI = ::MFLJIEBFMOF* (*)(void*, ::RPG::GameCore::DanmuType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHIAHGJCGFI { static constexpr ::std::uintptr_t rva = 0xBA92B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIAHGJCGFI"; using Fn = Fn_LHIAHGJCGFI; };
    ::MFLJIEBFMOF* LHIAHGJCGFI(::RPG::GameCore::DanmuType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBBGGNFEDE_LHIAHGJCGFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFLJIEBFMOF* (*)(void*, ::RPG::GameCore::DanmuType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBBGGNFEDE_LHIAHGJCGFI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFMKIJCIJCO = ::System::Void (*)(void*, ::RPG::Client::MonoDanmuController*, ::DNNCLMDGIFH, ::System::Single, const ::MethodInfo*);
    struct Hook_OFMKIJCIJCO { static constexpr ::std::uintptr_t rva = 0xBA92D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFMKIJCIJCO"; using Fn = Fn_OFMKIJCIJCO; };
    ::System::Void OFMKIJCIJCO(::RPG::Client::MonoDanmuController* a1, ::DNNCLMDGIFH a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBBGGNFEDE_OFMKIJCIJCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoDanmuController*, ::DNNCLMDGIFH, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBBGGNFEDE_OFMKIJCIJCO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABBBGGNFEDE) == 0x10, "ABBBGGNFEDE size mismatch");
UNITYSDK_DIAG_POP
