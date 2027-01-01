#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PMHJGLEOMLN_CTOR_OFFSET UNITYSDK_OFFSET(0xD4772C0)

namespace offsets {
struct PMHJGLEOMLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76287u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EECMDMJIJGD = 0x10u;
    static constexpr ::std::size_t kField_BIFLKECNJEP = 0x18u;
    static constexpr ::std::size_t kField_MAEPOCCHNEG = 0x20u;
    static constexpr ::std::size_t kField_OMKCCILBIOF = 0x28u;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4772C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMHJGLEOMLN_TypeDefinitionIndex = 76287u;
#pragma pack(push, 1)
class PMHJGLEOMLN : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* EECMDMJIJGD; // 0x10
    ::System::String* BIFLKECNJEP; // 0x18
    ::System::String* MAEPOCCHNEG; // 0x20
    ::System::String* OMKCCILBIOF; // 0x28
    ::RPG::Client::TextID NMMKDFFHOLL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4772C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHJGLEOMLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHJGLEOMLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMHJGLEOMLN) == 0x40, "PMHJGLEOMLN size mismatch");
static_assert(offsetof(PMHJGLEOMLN, EECMDMJIJGD) == 0x10, "PMHJGLEOMLN.EECMDMJIJGD offset mismatch");
static_assert(offsetof(PMHJGLEOMLN, BIFLKECNJEP) == 0x18, "PMHJGLEOMLN.BIFLKECNJEP offset mismatch");
static_assert(offsetof(PMHJGLEOMLN, MAEPOCCHNEG) == 0x20, "PMHJGLEOMLN.MAEPOCCHNEG offset mismatch");
static_assert(offsetof(PMHJGLEOMLN, OMKCCILBIOF) == 0x28, "PMHJGLEOMLN.OMKCCILBIOF offset mismatch");
static_assert(offsetof(PMHJGLEOMLN, NMMKDFFHOLL) == 0x30, "PMHJGLEOMLN.NMMKDFFHOLL offset mismatch");
UNITYSDK_DIAG_POP
