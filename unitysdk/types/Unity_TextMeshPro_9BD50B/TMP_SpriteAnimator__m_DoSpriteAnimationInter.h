#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_CharacterInfo.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_MeshInfo.h"

#define TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_CTOR_OFFSET UNITYSDK_OFFSET(0x214C8390)
#define TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x214C83E0)
#define TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x214C8430)
#define TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x214C9200)
#define TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x214C9210)
#define TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x214C9260)

namespace TMPro {
namespace offsets {
struct TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46537u;
    static constexpr ::std::size_t kSize = 0x220u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField__charInfo_5_u_3 = 0x18u;
    static constexpr ::std::size_t kField_spriteAsset = 0x190u;
    static constexpr ::std::size_t kField__meshInfo_5_u_6 = 0x198u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x1E8u;
    static constexpr ::std::size_t kField_currentCharacter = 0x1F0u;
    static constexpr ::std::size_t kField_start = 0x1F4u;
    static constexpr ::std::size_t kField__targetTime_5_u_9 = 0x1F8u;
    static constexpr ::std::size_t kField__materialIndex_5_u_4 = 0x1FCu;
    static constexpr ::std::size_t kField__baseSpriteScale_5_u_7 = 0x200u;
    static constexpr ::std::size_t kField__currentFrame_5_u_2 = 0x204u;
    static constexpr ::std::size_t kField_framerate = 0x208u;
    static constexpr ::std::size_t kField__elapsedTime_5_u_8 = 0x20Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x210u;
    static constexpr ::std::size_t kField__vertexIndex_5_u_5 = 0x214u;
    static constexpr ::std::size_t kField_end = 0x218u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214C8390u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x214C83E0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x214C8430u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x214C9200u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x214C9210u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x214C9260u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7_TypeDefinitionIndex = 46537u;
#pragma pack(push, 1)
class TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_2_u_current; // 0x10
    ::TMPro::TMP_CharacterInfo _charInfo_5_u_3; // 0x18
    ::TMPro::TMP_SpriteAsset* spriteAsset; // 0x190
    ::TMPro::TMP_MeshInfo _meshInfo_5_u_6; // 0x198
    ::TMPro::TMP_SpriteAnimator* u_u_4_u_this; // 0x1E8
    ::System::Int32 currentCharacter; // 0x1F0
    ::System::Int32 start; // 0x1F4
    ::System::Single _targetTime_5_u_9; // 0x1F8
    ::System::Int32 _materialIndex_5_u_4; // 0x1FC
    ::System::Single _baseSpriteScale_5_u_7; // 0x200
    ::System::Int32 _currentFrame_5_u_2; // 0x204
    ::System::Int32 framerate; // 0x208
    ::System::Single _elapsedTime_5_u_8; // 0x20C
    ::System::Int32 u_u_1_u_state; // 0x210
    ::System::Int32 _vertexIndex_5_u_5; // 0x214
    ::System::Int32 end; // 0x218
    ::std::uint8_t _tail_pad_0x21C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214C8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x214C83E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x214C8430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x214C9200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x214C9210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x214C9260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_M_DOSPRITEANIMATIONINTERNAL_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7) == 0x220, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7 size mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, u_u_2_u_current) == 0x10, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7.u_u_2_u_current offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, _charInfo_5_u_3) == 0x18, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7._charInfo_5_u_3 offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, spriteAsset) == 0x190, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7.spriteAsset offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, _meshInfo_5_u_6) == 0x198, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7._meshInfo_5_u_6 offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, u_u_4_u_this) == 0x1E8, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, currentCharacter) == 0x1F0, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7.currentCharacter offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, start) == 0x1F4, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7.start offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, _targetTime_5_u_9) == 0x1F8, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7._targetTime_5_u_9 offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, _materialIndex_5_u_4) == 0x1FC, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7._materialIndex_5_u_4 offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, _baseSpriteScale_5_u_7) == 0x200, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7._baseSpriteScale_5_u_7 offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, _currentFrame_5_u_2) == 0x204, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7._currentFrame_5_u_2 offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, framerate) == 0x208, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7.framerate offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, _elapsedTime_5_u_8) == 0x20C, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7._elapsedTime_5_u_8 offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, u_u_1_u_state) == 0x210, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7.u_u_1_u_state offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, _vertexIndex_5_u_5) == 0x214, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7._vertexIndex_5_u_5 offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7, end) == 0x218, "TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7.end offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
