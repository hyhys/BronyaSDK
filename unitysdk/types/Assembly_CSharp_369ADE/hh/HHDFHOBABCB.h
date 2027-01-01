#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHDFHOBABCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1777D580)
#define HHDFHOBABCB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1777D590)
#define HHDFHOBABCB_NLGNOELNBJM_OFFSET UNITYSDK_OFFSET(0x1777D980)
#define HHDFHOBABCB_LCFPAEEFIGA_OFFSET UNITYSDK_OFFSET(0x1777F6D0)
#define HHDFHOBABCB_OALFGPELIFF_OFFSET UNITYSDK_OFFSET(0x1777F190)

namespace offsets {
struct HHDFHOBABCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1777D580u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1777D590u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NLGNOELNBJM = 0x1777D980u;
    static constexpr ::std::uintptr_t kRva_LCFPAEEFIGA = 0x1777F6D0u;
    static constexpr ::std::uintptr_t kRva_OALFGPELIFF = 0x1777F190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHDFHOBABCB_TypeDefinitionIndex = 79495u;
#pragma pack(push, 1)
class HHDFHOBABCB : public ::Il2CppObject {
public:
    ::KPDKCEAFBHI* ADJNOFMEIKM; // 0x10
    ::JIJBCGDANLJ* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1777D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDFHOBABCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDFHOBABCB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1777D590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDFHOBABCB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDFHOBABCB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NLGNOELNBJM = ::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*);
    struct Hook_NLGNOELNBJM { static constexpr ::std::uintptr_t rva = 0x1777D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGNOELNBJM"; using Fn = Fn_NLGNOELNBJM; };
    ::System::Void NLGNOELNBJM(::RPG::Client::RoadRash::MonoRoadRashGameSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDFHOBABCB_NLGNOELNBJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RoadRash::MonoRoadRashGameSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDFHOBABCB_NLGNOELNBJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCFPAEEFIGA = ::System::Void (*)(::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameRoad*>*, ::Il2CppArray<::BJIACBNKCCJ*>*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::BJIACBNKCCJ**, ::System::Single*, const ::MethodInfo*);
    struct Hook_LCFPAEEFIGA { static constexpr ::std::uintptr_t rva = 0x1777F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFPAEEFIGA"; using Fn = Fn_LCFPAEEFIGA; };
    static ::System::Void LCFPAEEFIGA(::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameRoad*>* a1, ::Il2CppArray<::BJIACBNKCCJ*>* a2, ::RPG::Client::RoadRash::MonoRoadRashGameRoad* a3, ::System::Single a4, ::BJIACBNKCCJ** a5, ::System::Single* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDFHOBABCB_LCFPAEEFIGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::Client::RoadRash::MonoRoadRashGameRoad*>*, ::Il2CppArray<::BJIACBNKCCJ*>*, ::RPG::Client::RoadRash::MonoRoadRashGameRoad*, ::System::Single, ::BJIACBNKCCJ**, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDFHOBABCB_LCFPAEEFIGA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OALFGPELIFF = ::System::Void (*)(::RPG::Client::RoadRash::MonoRoadRashGameSettings*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OALFGPELIFF { static constexpr ::std::uintptr_t rva = 0x1777F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALFGPELIFF"; using Fn = Fn_OALFGPELIFF; };
    static ::System::Void OALFGPELIFF(::RPG::Client::RoadRash::MonoRoadRashGameSettings* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDFHOBABCB_OALFGPELIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RoadRash::MonoRoadRashGameSettings*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDFHOBABCB_OALFGPELIFF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHDFHOBABCB) == 0x20, "HHDFHOBABCB size mismatch");
static_assert(offsetof(HHDFHOBABCB, ADJNOFMEIKM) == 0x10, "HHDFHOBABCB.ADJNOFMEIKM offset mismatch");
static_assert(offsetof(HHDFHOBABCB, FKINCGODJEP) == 0x18, "HHDFHOBABCB.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
