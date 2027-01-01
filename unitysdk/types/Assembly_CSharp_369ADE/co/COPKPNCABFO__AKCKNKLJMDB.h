#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COPKPNCABFO_AKCKNKLJMDB_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FA220)

namespace offsets {
struct COPKPNCABFO__AKCKNKLJMDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53935u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDCFLFPLDAN = 0x10u;
    static constexpr ::std::size_t kField_BKKFOOOILFD = 0x14u;
    static constexpr ::std::size_t kField_EFPCCHICKLM = 0x18u;
    static constexpr ::std::size_t kField_MIFNGIMKFDN = 0x1Cu;
    static constexpr ::std::size_t kField_IDGNLJPNCFD = 0x20u;
    static constexpr ::std::size_t kField_HIOBDPDELGN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2FA220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COPKPNCABFO__AKCKNKLJMDB_TypeDefinitionIndex = 53935u;
#pragma pack(push, 1)
class COPKPNCABFO__AKCKNKLJMDB : public ::Il2CppObject {
public:
    ::System::Int32 BDCFLFPLDAN; // 0x10
    ::System::Int32 BKKFOOOILFD; // 0x14
    ::System::Boolean EFPCCHICKLM; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 MIFNGIMKFDN; // 0x1C
    ::System::Int32 IDGNLJPNCFD; // 0x20
    ::System::Int32 HIOBDPDELGN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2FA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_AKCKNKLJMDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_AKCKNKLJMDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COPKPNCABFO__AKCKNKLJMDB) == 0x28, "COPKPNCABFO__AKCKNKLJMDB size mismatch");
static_assert(offsetof(COPKPNCABFO__AKCKNKLJMDB, BDCFLFPLDAN) == 0x10, "COPKPNCABFO__AKCKNKLJMDB.BDCFLFPLDAN offset mismatch");
static_assert(offsetof(COPKPNCABFO__AKCKNKLJMDB, BKKFOOOILFD) == 0x14, "COPKPNCABFO__AKCKNKLJMDB.BKKFOOOILFD offset mismatch");
static_assert(offsetof(COPKPNCABFO__AKCKNKLJMDB, EFPCCHICKLM) == 0x18, "COPKPNCABFO__AKCKNKLJMDB.EFPCCHICKLM offset mismatch");
static_assert(offsetof(COPKPNCABFO__AKCKNKLJMDB, MIFNGIMKFDN) == 0x1C, "COPKPNCABFO__AKCKNKLJMDB.MIFNGIMKFDN offset mismatch");
static_assert(offsetof(COPKPNCABFO__AKCKNKLJMDB, IDGNLJPNCFD) == 0x20, "COPKPNCABFO__AKCKNKLJMDB.IDGNLJPNCFD offset mismatch");
static_assert(offsetof(COPKPNCABFO__AKCKNKLJMDB, HIOBDPDELGN) == 0x24, "COPKPNCABFO__AKCKNKLJMDB.HIOBDPDELGN offset mismatch");
UNITYSDK_DIAG_POP
