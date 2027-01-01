#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLBJJCONPDB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB030)

namespace offsets {
struct OLBJJCONPDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43595u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKAIHJOECHB = 0x10u;
    static constexpr ::std::size_t kField_BHGJADDDJNK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BB030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLBJJCONPDB_TypeDefinitionIndex = 43595u;
#pragma pack(push, 1)
class OLBJJCONPDB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* DKAIHJOECHB; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ChimeraDuelEventType, ::Il2CppList<::System::Int32>*>* BHGJADDDJNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBJJCONPDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBJJCONPDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLBJJCONPDB) == 0x20, "OLBJJCONPDB size mismatch");
static_assert(offsetof(OLBJJCONPDB, DKAIHJOECHB) == 0x10, "OLBJJCONPDB.DKAIHJOECHB offset mismatch");
static_assert(offsetof(OLBJJCONPDB, BHGJADDDJNK) == 0x18, "OLBJJCONPDB.BHGJADDDJNK offset mismatch");
UNITYSDK_DIAG_POP
