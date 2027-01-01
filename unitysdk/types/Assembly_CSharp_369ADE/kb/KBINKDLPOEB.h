#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBINKDLPOEB_IFOBEGBPABN_OFFSET UNITYSDK_OFFSET(0xC26E790)
#define KBINKDLPOEB_MKPIFPKICFJ_OFFSET UNITYSDK_OFFSET(0xC26EA70)
#define KBINKDLPOEB_MOOBBPMKELO_OFFSET UNITYSDK_OFFSET(0xC26ECA0)
#define KBINKDLPOEB_KJJFKCIHPPJ_OFFSET UNITYSDK_OFFSET(0xC26F210)
#define KBINKDLPOEB_CMNFABLLBJN_OFFSET UNITYSDK_OFFSET(0xC26F420)

namespace offsets {
struct KBINKDLPOEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67338u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IFOBEGBPABN = 0xC26E790u;
    static constexpr ::std::uintptr_t kRva_MKPIFPKICFJ = 0xC26EA70u;
    static constexpr ::std::uintptr_t kRva_MOOBBPMKELO = 0xC26ECA0u;
    static constexpr ::std::uintptr_t kRva_KJJFKCIHPPJ = 0xC26F210u;
    static constexpr ::std::uintptr_t kRva_CMNFABLLBJN = 0xC26F420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBINKDLPOEB_TypeDefinitionIndex = 67338u;
#pragma pack(push, 1)
class KBINKDLPOEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IFOBEGBPABN = ::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_IFOBEGBPABN { static constexpr ::std::uintptr_t rva = 0xC26E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOBEGBPABN"; using Fn = Fn_IFOBEGBPABN; };
    static ::System::Void IFOBEGBPABN(::RPG::Client::GridFightGameFormation* a1, ::System::IO::BinaryReader* a2, ::System::IO::MemoryStream* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBINKDLPOEB_IFOBEGBPABN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBINKDLPOEB_IFOBEGBPABN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MKPIFPKICFJ = ::System::Void (*)(::System::IO::BinaryWriter*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_MKPIFPKICFJ { static constexpr ::std::uintptr_t rva = 0xC26EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKPIFPKICFJ"; using Fn = Fn_MKPIFPKICFJ; };
    static ::System::Void MKPIFPKICFJ(::System::IO::BinaryWriter* a1, ::RPG::Client::GridFightGameFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBINKDLPOEB_MKPIFPKICFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBINKDLPOEB_MKPIFPKICFJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MOOBBPMKELO = ::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_MOOBBPMKELO { static constexpr ::std::uintptr_t rva = 0xC26ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOBBPMKELO"; using Fn = Fn_MOOBBPMKELO; };
    static ::System::Void MOOBBPMKELO(::RPG::Client::GridFightGameFormation* a1, ::System::IO::BinaryReader* a2, ::System::IO::MemoryStream* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBINKDLPOEB_MOOBBPMKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBINKDLPOEB_MOOBBPMKELO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KJJFKCIHPPJ = ::System::Void (*)(::System::IO::BinaryWriter*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_KJJFKCIHPPJ { static constexpr ::std::uintptr_t rva = 0xC26F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJFKCIHPPJ"; using Fn = Fn_KJJFKCIHPPJ; };
    static ::System::Void KJJFKCIHPPJ(::System::IO::BinaryWriter* a1, ::RPG::Client::GridFightGameFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBINKDLPOEB_KJJFKCIHPPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBINKDLPOEB_KJJFKCIHPPJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CMNFABLLBJN = ::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_CMNFABLLBJN { static constexpr ::std::uintptr_t rva = 0xC26F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNFABLLBJN"; using Fn = Fn_CMNFABLLBJN; };
    static ::System::Void CMNFABLLBJN(::RPG::Client::GridFightGameFormation* a1, ::System::IO::BinaryReader* a2, ::System::IO::MemoryStream* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBINKDLPOEB_CMNFABLLBJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBINKDLPOEB_CMNFABLLBJN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBINKDLPOEB) == 0x10, "KBINKDLPOEB size mismatch");
UNITYSDK_DIAG_POP
