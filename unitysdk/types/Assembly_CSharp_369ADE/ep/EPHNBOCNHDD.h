#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPHNBOCNHDD_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBE920)
#define EPHNBOCNHDD_CLEAR_OFFSET UNITYSDK_OFFSET(0x16FBE8D0)

namespace offsets {
struct EPHNBOCNHDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57839u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEDIIFJOOGF = 0x10u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x18u;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBE920u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x16FBE8D0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPHNBOCNHDD_TypeDefinitionIndex = 57839u;
#pragma pack(push, 1)
class EPHNBOCNHDD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* IEDIIFJOOGF; // 0x10
    ::System::UInt32 HCDEOKNIGKG; // 0x18
    ::System::UInt32 HOCMHABKLGJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHNBOCNHDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHNBOCNHDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x16FBE8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPHNBOCNHDD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPHNBOCNHDD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPHNBOCNHDD) == 0x20, "EPHNBOCNHDD size mismatch");
static_assert(offsetof(EPHNBOCNHDD, IEDIIFJOOGF) == 0x10, "EPHNBOCNHDD.IEDIIFJOOGF offset mismatch");
static_assert(offsetof(EPHNBOCNHDD, HCDEOKNIGKG) == 0x18, "EPHNBOCNHDD.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(EPHNBOCNHDD, HOCMHABKLGJ) == 0x1C, "EPHNBOCNHDD.HOCMHABKLGJ offset mismatch");
UNITYSDK_DIAG_POP
